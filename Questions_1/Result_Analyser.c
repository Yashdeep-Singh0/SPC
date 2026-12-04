#include <stdio.h>
int main(){

    int firstsubject , secondsubject, thirdsubject;
    int allsubjectpass;
    float average;
    char grade;

    printf("Enter Marks of First Subject: ");
    scanf("%d", &firstsubject);

    printf("Enter Marks of Second Subject: ");
    scanf("%d", &secondsubject);

    printf("Enter Marks of Third Subject: ");
    scanf("%d", &thirdsubject);

    average = (firstsubject + secondsubject + thirdsubject)/3.0f; 

    allsubjectpass = (firstsubject >= 40)&&
                        (secondsubject >= 40)&&
                        (thirdsubject >= 40);
    
    grade =(allsubjectpass && average >= 50)
            ?(average >= 80) ? 'A'
            :(average >= 70) ? 'B'
            :(average >= 60) ? 'C'
            :'D'
            :'F';

    (grade != 'F')
        ? printf("Pass - Grade %c", grade)
        : printf("Fail\n");
}