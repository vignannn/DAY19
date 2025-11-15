 #include<stdio.h>
int main()
{
	int attendance[5][5], marks[5][5];
	int total_attendance[5]={0},total_marks[5]={0},total_absent[5]={0};
	float average_marks[5]= {0};
	char names[5][20];
	
	int i,j,n;
	int choice;
	int highest_attendance=-1,lowest_attendance=9999;
	int highest_attendance_index=0,lowest_attendance_index=0;
	int highest_marks=-1,lowest_marks=9999;
	int highest_marks_index=0,lowest_marks_index=0;
	
	printf("Enter the number of students (max 5): ");
	scanf("%d",&n);
	
	if(n<1 || n>5){
		printf("Input number should be between 1 and 5");
		return 0;
	}
	
	printf("Enter names of students : \n");
	for (i=0;i<n;i++)
	{
		printf("Student %d name: ",i+1);
		scanf("%s",&names[i]);
	}
	printf("\n Enter Attendance(1=present, 0=absent): \n");
	for (i=0;i<n;i++)
	{
		printf("Attendance for %s:  \n",names[i]);
		for(j=0;j<5;j++)
		{
			printf("Subject %d: " ,j+1);
			scanf("%d",&attendance[i][j]);
		}
	}
	printf("\nEnter Marks (0 - 100): \n");
	for(i=0;i<n;i++)
	{
		printf("\nMarks for %s: \n",names[i]);
		for (j=0;j<5;j++)
		{
			printf(" Subject %d : ",j + 1);
		    scanf("%d",&marks[i][j]);
		}
	}
	
	for (i=0;i<n;i++)
	{
		total_attendance[i]= 0;
		total_absent[i]=0;
		total_marks[i]=0;
		
		for (j=0;j<5;j++)
		{
			total_attendance[i] += attendance[i][j];
			total_absent[i] = 5-total_attendance[i];
			total_marks[i]+=marks[i][j];
		}
		average_marks[i]=total_marks[i]/5.0;
		if (total_attendance[i]>lowest_attendance)
		{
			highest_attendance = total_attendance[i];
			highest_attendance_index=i;
		}
		if (total_attendance[i]<lowest_attendance)
		{
			lowest_attendance=total_attendance[i];
			lowest_attendance_index=i;
		}
		if (total_marks[i]>highest_marks)
		{
			highest_marks=total_marks[i];
			highest_marks_index=i;
		}
		if (total_marks[i]<lowest_marks)
		{
			lowest_marks=total_marks[i];
			lowest_marks_index=i;
		}
	}
	 do 
	 {
	 	printf("\n ~ MENU ~ \n");
	 	printf("1. Display Attendance Matrix\n");
	 	printf("2. Display Marks Matrix\n");
	 	printf("3. Attendance Report\n");
	 	printf("4. Performanc Report\n");
	 	printf("5. Grade Report\n");
	 	printf("6. Exit\n");
	 	printf("---------------------\n");
	 	printf("Enter your choice: \n");
	 	scanf("%d",&choice);
	 	
	 	switch (choice)
	 	{
	 		case 1:
	 			printf("\n ~ Attendance Matrix ~ \n");
	 			for (i=0;i<n;i++)
	 			{
	 				printf("%s: ",names[i]);
	 				for(j=0;j<5;j++)
	 				{
	 					printf("%d\t",attendance[i][j]);
	 				}
	 				printf("\n");
	 			}
	 			break;
	 		case 2: 
			    printf("\n~ marks matrix ~ \n");
			    for (i=0;i<n;i++)
			   {
			 	printf("%s: ",names[i]);
			 	for(j=0;j<5;j++)
			 	{
			 		printf("%d \n",marks[i][j]);
			 	}
			 	printf("\n");
			  }	
			  break;
		    case 3:
			    printf("~ attendance report ~ \n");
			    for(i=0;i<n;i++)
			    {
			    	printf("%s - present: %d | absent: %d\n",names[i],total_attendance[i],total_absent[i]);
			    }
			    printf("Highest attendance: %s (%d)\n",names[highest_attendance_index],highest_attendance);
			    printf("lowest attendance : %s (%d)\n",names[lowest_attendance_index],lowest_attendance);
			    break ;
		    case 4:
			    printf("~ perfomance report ~ \n");
			    for (i=0;i<n;i++)
			    {
			    	printf("%s - total:%d | average: %.2f\n",names[i],total_marks[i],average_marks[i]);
			    }
			    printf("class toppers: %s (%d marks) \n",names[highest_marks_index],highest_marks);
			    printf("lowest perfomance: %s (%d marks) \n",names[lowest_marks_index],lowest_marks);
			    break ;
			case 5: 
			      printf(" ~ grade report ~ \n");
			      for (i=0;i<n;i++)
				  {
				  	char grade;
				  	if (average_marks[i] >= 90) 
					  { printf("grade = 'A+'\n");}
				  	else if (average_marks[i] >=80) 
					   { printf("grade = 'A'\n"); }
				  	else if (average_marks[i] >=70) 
					  { printf("grade = 'B'"); }
				  	else if (average_marks[i] >=60) 
					  { printf("grade = 'C'"); }
				  	else if (average_marks[i] >=50)
					  { printf("grade = 'D'"); }
				  	else grade = 'F';
				  	{ printf("%s - average: %.2f | grade : %c\n",names[i],average_marks[i],grade); }
 				  }
 				  break;
 			case 6 :
 				printf(" Exiting Program..\n");
 				break;
	 	}
	 	
	 } while (choice !=6);
	 
    return 0;
    
}
