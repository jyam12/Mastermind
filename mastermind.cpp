#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<time.h>
#include<string.h>

int no_colour=5, no_guess=5, diff=2, no_colour_guess=4, N=0, flag=0;

void change_difficulty();
void display_rule();
void gen_random_no(int []);
void check_colour(int []);

struct player_info{
	char name[100][20];
	char _class[100][3];
	char class_no[100][3];
	int steps_used[100];
	int time_used[100];
	int diff[100];
	float performance[100];
}player_info;

struct search{
	char name[20];
	char _class[3];
	char class_no[3];
}search;
int user_menu(){
	int choice, i;
	for(i=0;i<81;i++)
		printf("*");
	printf("\n*");
	printf("%50s%30c\n", "Welcome to Mastermind", '*');
	for(i=0;i<81;i++)
		printf("*");
	printf("\n\n%45s\n\n", "Main Menu");
	printf("1. Difficulty\n");
	printf("2. Game rule\n");
	printf("3. Play the game\n");
	printf("4. Display students results\n");
	printf("5. Search students\n");	
	printf("6. Quit\n");
	printf("Enter your choice (1 - 6)?");
	scanf(" %d", &choice);
	while(choice<1||choice>6){
		printf("Re-enter!\n");
		scanf(" %d", &choice);
	};
	return choice;
}

void difficulty(){
	int flag;
	printf("%45s\n", "Difficulty");
	if(diff== 2)
		printf("\n%10s%33s%33s\n", "1. EASY", "2. NORMAL(DEFAULT)", "3. HARD");
		else 
			if(diff== 1)
				printf("\n%18s%25s%33s\n", "1. EASY(DEFAULT)", "2. NORMAL", "3. HARD");
				else 
					printf("\n%10s%25s%41s\n", "1. EASY", "2. NORMAL", "3. HARD(Default)");
	printf("Enter your choice (1 - 3)?\n");
	do{
		scanf("%d", &diff);
		flag=1;
		if(diff>3||diff< 1){
			flag=0;
			printf("Re-enter!!\n");
		}
	}while(flag==0);
	display_rule();
	change_difficulty();
}

void change_difficulty(){
	if(diff==2){
		no_colour=5;
		no_guess=5;
		no_colour_guess=4;
	}	
		else 
			if(diff==1){
				no_colour=5;
				no_guess=5;
				no_colour_guess=5;
			}	
				else{
					no_colour=8;
					no_guess=10;
					no_colour_guess=4;
				}
						
}

void clearscreen(int choice){
	if(choice != 6){
		printf("Press and key to continue...\n");
		getch();
		system("cls");
	}		
}

void clearscreen1(int choice){
	if(choice != 7){
		printf("Press and key to continue...\n");
		getch();
		system("cls");
	}		
}

void get_student_info(){
	int i, flag;
	printf("\nInput your information:\n\n");
	printf("1. Name? ");
	scanf(" %s", &player_info.name[N]);
	for(i=0;i<strlen(player_info.name[N]);i++)
		if(player_info.name[N][i]>64&&player_info.name[N][i]<92)
			player_info.name[N][i]=player_info.name[N][i]+32;
	printf("2. Class? ");
	do{
		flag=1;
		scanf("%s", &player_info._class[N]);
		if(player_info._class[N][2]!=NULL){
			printf("Re-enter!");
			flag=0;
		}else
			if(player_info._class[N][0]<48 || player_info._class[N][0]>57){
				printf("Re-enter!");
				flag=0;
			}
				else if(player_info._class[N][1]>96&&player_info._class[N][1]<123)
						player_info._class[N][1]=player_info._class[N][1]-32;
						else if(player_info._class[N][1]<64 || player_info._class[N][1]>92){
								printf("Re-enter!");
								flag=0;
							}	
	}while(flag==0);
	printf("3. Class No.? ");
	do{
		flag=1;
		scanf("%s", &player_info.class_no[N]);
		if(player_info.class_no[N][2]!=NULL){
			printf("Re-enter!");
			flag=0;
		}else
			if(player_info.class_no[N][0]<48||player_info.class_no[N][0]>57){
				printf("Re-enter!");
				flag=0;
			}
				else if(player_info.class_no[N][1]!=0&&player_info.class_no[N][1]<48||player_info.class_no[N][1]>57){
					printf("Re-enter!");
					flag=0;
				}
	}while(flag==0);
}

void easy_rule(){
	printf("\n%45s\n\n", "Game Rule");
	printf("1. The computer will picks a sequence of colours randomly.\n");
	printf("2. You have 8 time to guess the answer.\n");
	printf("3. There only have 5 colours and they are represent by number:\n");
	printf("   Red = 1\n");
	printf("   Green = 2\n");
	printf("   Blue = 3\n");
	printf("   Yellow = 4\n");
	printf("   Purple = 5\n");
	printf("4. The colour can only be used once and there will have only 5 colour in a sequence .\n");
	printf("5. After filling your guesses and press 'Enter' , the result of your guess will be shown.\n");
	printf("6. You will win the game when you guess all the colours in the right position.\n");
	printf("7. You will lose the game if you use all attempts without guessing the correct answer.\n");
	printf("Good luck !!!!!!!!\n\n");
}

void normal_rule(){
	printf("\n%45s\n\n", "Game Rule");
	printf("1. The computer will picks a sequence of colours randomly.\n");
	printf("2. You have 5 time to guess the answer.\n");
	printf("3. There only have 5 colours and they are represent by number:\n");
	printf("   Red = 1\n");
	printf("   Green = 2\n");
	printf("   Blue = 3\n");
	printf("   Yellow = 4\n");
	printf("   Purple = 5\n");
	printf("4. The colour can only be used once and there will have only 4 colour in a sequence .\n");
	printf("5. After filling your guesses and press 'Enter' , the result of your guess will be shown.\n");
	printf("6. You will win the game when you guess all the colours in the right position.\n");
	printf("7. You will lose the game if you use all attempts without guessing the correct answer.\n");
	printf("Good luck !!!!!!!!\n\n");
}

void hard_rule(){
	printf("\n%45s\n\n", "Game Rule");
	printf("1. The computer will picks a sequence of colours randomly.\n");
	printf("2. You have 10 time to guess the answer.\n");
	printf("3. There only have 8 colours and they are represent by number:\n");
	printf("   Red = 1\n");
	printf("   Green = 2\n");
	printf("   Blue = 3\n");
	printf("   Yellow = 4\n");
	printf("   Purple = 5\n");
	printf("   Orange = 6\n");
	printf("   Black = 7\n");
	printf("   White = 8\n");
	printf("4. The colour can only be used once and there will have only 4 colour in a sequence .\n");
	printf("5. After filling your guesses and press 'Enter' , the result of your guess will be shown.\n");
	printf("6. You will win the game when you guess all the colours in the right position.\n");
	printf("7. You will lose the game if you use all attempts without guessing the correct answer.\n");
	printf("Good luck !!!!!!!!\n\n");
}

void display_rule(){
	if(diff==2)
		normal_rule();
		else 
			if(diff==1)
				easy_rule();
				else
					hard_rule();				
}

void gen_random_no(int colour[]){
	int i,j,flag;
	srand(time(NULL));
	for(i=0;i<no_colour_guess;i++){
		do{
			flag=1;
			colour[i]=rand()%no_colour+1;
			j=0;
			while(j<i && flag==1){
				if(colour[i]==colour[j])
					flag=0;
				j++;
			}
		}while(flag==0);
	}
}

void play_game(){
	int colour[no_colour_guess];
	flag=0;
	gen_random_no(colour);
	check_colour(colour);		
}

void check_colour(int colour[]){
	int start, finish;
	char string_colour[100];
	player_info.diff[N]=diff;
    start =time(NULL);
	int j, i , true_posit, cmp_colour[no_colour_guess], x, true_colour, flag;
	printf("Enter Your Guesses\n");
	//for(i=0;i<no_colour_guess;i++)
	//	printf("%d",colour[i]);
	while(player_info.steps_used[N]<no_guess && true_posit!=(no_colour_guess)){
		player_info.steps_used[N]++;
		true_posit=0;
		true_colour=0;
		printf("\nGuesses %d? ", player_info.steps_used[N]);
		do{
			flag=1;
			gets(string_colour);
			j=0;
			x=0;
			if(string_colour[0]==NULL){
					flag=0;
					printf("Re-enter!");
			}
			else{
				for(i=0;i<strlen(string_colour);i++){
					if(string_colour[i]!=' '){
						cmp_colour[j]=string_colour[i]-48;	
						j++;
					}
				}
				while(flag==1 && x<no_colour_guess){
					if(cmp_colour[x]<0 || cmp_colour[x]>no_colour+1){
						flag=0;
						printf("You enter incorrect range of colour.\n");
						printf("Please enter again.\n");
					}
					x++;
				}
				if(flag==1 && j>no_colour_guess){
					flag=0;
					printf("You enter more than %d colour\n", no_colour_guess);
					printf("Please enter again.\n");
				}	
					else if(j!=no_colour_guess){
						flag=0;
						printf("You enter less than %d colour\n", no_colour_guess, j);
						printf("Please enter again.\n");
					}
			}
		}while(flag==0);
		for(i=0;i<no_colour_guess;i++){
			x=0;
			flag=0;
			if(cmp_colour[i]==colour[i])
				true_posit++;
			while(!flag && x<no_colour_guess){
				if(colour[i]==cmp_colour[x]){
					flag=1;
					true_colour++;
				}
					else x++;
			}
		}
		if(true_posit==no_colour_guess){
			finish=time(NULL);
   			player_info.time_used[N]= finish-start;
   			player_info.performance[N]=1.0/(player_info.time_used[N] * 0.6 + player_info.steps_used[N]*0.4)+player_info.diff[N];
			printf("You win the game in %d seconds and %d guesses\n", player_info.time_used[N] , player_info.steps_used[N]);
			printf("Bye bye\n");
		}
			else if(player_info.steps_used[N]<no_guess){
				printf("You have %d correct peg(s) and %d correct colour(s)\n", true_posit, true_colour);	
				printf("You have %d turns left\n", no_guess-player_info.steps_used[N]);
			}
				else{
					finish=time(NULL);
					player_info.time_used[N]= finish-start;
					player_info.performance[N]=0;
					printf("You lose the game.\n");
				 	printf("Bye bye\n");
				}			
	}
}

void input_result(){
	int i;
	FILE *fp;
	fp=fopen("mark.txt","r");
	if(fp==NULL){
		printf("Cannot open the file\n");
		exit(1);
	}
	while(fscanf(fp ," %s %s %s %d %d %d %f", player_info.name[N], player_info._class[N], player_info.class_no[N], &player_info.steps_used[N], &player_info.time_used[N], &player_info.diff[N], &player_info.performance[N])!=EOF)
		N++;
	fclose(fp);
}

void display_result(){
	int i;
	printf("%s%10s%13s%16s%19s%22s%25s\n", "Name", "Class", "Class No.", "Step used", "Time used", "Difficulty", "Performance");
	for(i=0;i<N;i++)
		printf("%s %8s %11s %14d %17d %20d %23.5f\n", player_info.name[i], player_info._class[i], player_info.class_no[i], player_info.steps_used[i], player_info.time_used[i], player_info.diff[i], player_info.performance[i]);
}

void save_result(){
	int i;
	FILE*fp;
	fp=fopen("mark.txt","w");
	if(fp==NULL){
		printf("Cannot open the file\n");
		exit(1);
	}
	for(i=0;i<N;i++)
		fprintf(fp, " %s %s %s %d %d %d %6.5f", player_info.name[i], player_info._class[i], player_info.class_no[i], player_info.steps_used[i], player_info.time_used[i], player_info.diff[i], player_info.performance[i]);
	fclose(fp);
	printf("The data is saved to disk.\n");
	flag=1;
}

int How_to_sort(){
	int choice, flag;
	printf("Sort By\n");
	printf("1.Name\n");
	printf("2._class\n");
	printf("3.step_used\n");
	printf("4.time_used\n");
	printf("5.difficulty\n");
	printf("6.performance\n");
	printf("7.Quit\n");
	printf("Enter your choice:");
	do{
		flag=1;
		scanf("%d", &choice);
		if(choice<1||choice>7){
			printf("Re-enter!");
			flag=0;	
		}

	}while(flag==0);
	return choice;
}

void swap(int i){
	char temp[50];
	int t;
	float ft;
	strcpy(temp, player_info.name[i]);
	strcpy(player_info.name[i], player_info.name[i+1]);
	strcpy(player_info.name[i+1], temp);
	strcpy(temp, player_info._class[i]);
	strcpy(player_info._class[i], player_info._class[i+1]);
	strcpy(player_info._class[i+1], temp);
	strcpy(temp, player_info.class_no[i]);
	strcpy(player_info.class_no[i], player_info.class_no[i+1]);
	strcpy(player_info.class_no[i+1], temp);
	t=player_info.steps_used[i];
	player_info.steps_used[i]=player_info.steps_used[i+1];
	player_info.steps_used[i+1]=t;
	t=player_info.time_used[i];
	player_info.time_used[i]=player_info.time_used[i+1];
	player_info.time_used[i+1]=t;
	t=player_info.diff[i];
	player_info.diff[i]=player_info.diff[i+1];
	player_info.diff[i+1]=t;
	ft=player_info.performance[i];
	player_info.performance[i]=player_info.performance[i+1];
	player_info.performance[i+1]=ft;
}
void sort_by_name(){
	int i, pass;
	for(pass=1;pass<N;pass++)
		for(i=0;i<(N-pass);i++)
			if(strcmp(player_info.name[i],player_info.name[i+1])>0)
				swap(i);
}

void sort_by_class(){
	int i, pass;
	for(pass=1;pass<N;pass++)
		for(i=0;i<(N-pass);i++)
			if(strcmp(player_info._class[i],player_info._class[i+1])>0)
				swap(i);
}

void sort_by_step_used(){
	int i, pass;
	for(pass=1;pass<N;pass++)
		for(i=0;i<(N-pass);i++)
			if(player_info.steps_used[i]>player_info.steps_used[i+1])
					swap(i);
}

void sort_by_time_used(){
	int i, pass;
	for(pass=1;pass<N;pass++)
		for(i=0;i<(N-pass);i++)
			if(player_info.time_used[i]>player_info.time_used[i+1])
					swap(i);
}

void sort_by_difficulty(){
	int i, pass;
	for(pass=1;pass<N;pass++)
		for(i=0;i<(N-pass);i++)
			if(player_info.diff[i]<player_info.diff[i+1])
					swap(i);
}

void sort_by_performance(){
	int i, pass;
	for(pass=1;pass<N;pass++)
		for(i=0;i<(N-pass);i++)
			if(player_info.performance[i]<player_info.performance[i+1])
				swap(i);
}


void sort_result(){
	int choice;
	do{
		choice=How_to_sort();
		switch(choice){
			case 1:{
				sort_by_name();
				display_result();
				break;
			}
			case 2:{
				sort_by_class();
				display_result();
				break;
			}		
			case 3:{
				sort_by_step_used();
				display_result();
				break;
			}
			case 4:{
				sort_by_time_used();
				display_result();
				break;
			}
			case 5:{
				sort_by_difficulty();
				display_result();
				break;
			}
			case 6:{
				sort_by_performance();
				display_result();
				break;
			}	
		}
		clearscreen1(choice);
	}while (choice != 7);
}

void search_st_info(){
	int i,flag1;
	printf("1. Name? ");
	scanf(" %s", &search.name);
	for(i=0;i<strlen(search.name);i++)
		if(search.name[i]>64&&search.name[i]<92)
			search.name[i]=search.name[i]+32;
	printf("2. Class? ");
	do{
		flag1=1;
		scanf("%s", &search._class);
		if(search._class[0]<48 || search._class[0]>57){
			printf("Re-enter!");
			flag1=0;
		}
			else if(search._class[1]>96&&search._class[1]<123)
					search._class[1]=search._class[1]-32;
					else if(search._class[1]<64 || search._class[1]>92){
							printf("Re-enter!");
							flag1=0;
						}	
	}while(flag1==0);
	printf("3. Class No.? ");
	do{
		flag1=1;
		scanf("%s", &search.class_no);
		if(search.class_no[0]<48||search.class_no[0]>57){
			printf("Re-enter!");
			flag1=0;
		}
			else if(search.class_no[1]!=0&&search.class_no[1]<48||search.class_no[1]>57){
				printf("Re-enter!");
				flag1=0;
			}
	}while(flag1==0);
}

int search_finding(int target_final[]){
	int flag1=0, i=0, variable=0 ,var=0, target_after_name[N], target_after_class[N], final_var=0;
	for(i=0;i<N;i++){
		target_after_name[i]=0;
		target_after_class[i]=0;
	}
	for(i=0;i<N;i++){
		if(strcmp(search.name, player_info.name[i])==0){
			target_after_name[variable]=i;
			variable++;		
		}
	}
	if(variable==0)
		flag1=-1;
	while(flag1!=-1 && var==0){
		for(i=0;i<variable;i++)
			if(strcmp(search._class,player_info._class[target_after_name[i]])==0){
				target_after_class[var]=target_after_name[i];
				var++;		
			}
		if(var==0)
			flag1=-1;	
	}
	while(flag1!=-1 && final_var==0){
		for(i=0;i<var;i++)
			if(strcmp(search.class_no,player_info.class_no[target_after_class[i]])==0){
				target_final[final_var]=target_after_class[i];
				final_var++;		
		}
		if(final_var==0)
			flag1=-1;
	}
	return final_var;
}

void search_st(){
	int target_final[N], i=0, final_var;
	for(i=0;i<N;i++)
		target_final[i]=0;
	search_st_info();
	final_var=search_finding(target_final);
	if(final_var==0)
		printf("NOT FOUND\n");
		else{
			for(i=0;i<final_var;i++){
				printf("Performance: %6.5f\n", player_info.performance[target_final[i]]);	
				printf("Step used: %d\n",player_info.steps_used[target_final[i]]);	
				printf("Time used: %d\n",player_info.time_used[target_final[i]]);	
				printf("Difficulty: %d\n",player_info.diff[target_final[i]]);	
			}
		}
}

main()
{
	int option, choice;
	input_result();
	do{
		option = user_menu();
		switch (option){
			case 1:
				difficulty();
				break;
			case 2:
				display_rule();
				break;
			case 3:
			{
				get_student_info();
				play_game();
				N++;
				break;
			}
			case 4:{
				save_result();
				sort_result();	
				break;
			}
			case 5:{
				search_st();
				break;
			}
		}
		clearscreen(option);
	}while (option != 6);
	if(flag==0)
		save_result();
}
