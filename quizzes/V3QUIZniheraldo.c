#include<stdio.h>

// QUIZ VERSION #3

int main()
{
    /*
   Subject SCIENCE 
   
1. What body part do you use to see?
   a) Eyes ✓
   b) Nose
   c) Hands
2. What body part helps you hear sounds?
   a) Eyes
   b) Ears ✓
   c) Feet
3. What body part helps you smell?
   a) Nose ✓
   b) Mouth
   c) Neck
4. What body part do you walk with?
   a) Hands
   b) Arms
   c) Legs ✓
5. What body part do you use to taste?
   a) Tongue ✓
   b) Eyes
   c) Ears
*/
  
    char name[50];
    char ans;
    int puntos = 0;
    
    printf("\n\t------------------------------------");
    printf("\n\n\t\tWelcome to the C Quiz!\n");
    printf("\t\t   Subject: SCIENCE\n\n\t");
    
    printf("\n\tWhat is your name? %s", name);
    gets(name);
    
    //#1
    printf("\n\n\t------------------------------------");
    printf("\n\n\t1. What body part do you use to see?\n");
    printf("\n\tA. Eyes");
    printf("\n\tB. Nose");
    printf("\n\tC. Hands");
    printf("\n\n\tMy answer is:\t");
    scanf(" %c", &ans);
    ans = toupper(ans);
    
    if(ans == 'A' || ans == 'B' || ans == 'C' || ans == 'D')
    
    {if(ans == 'A'){
    printf("\n\n\t------------------------------------");
    printf("\n\n\tCorrect! <3");
    puntos++;
    }else{
    printf("\n\n\t------------------------------------");
    printf("\n\n\tWRONG!!! 'A' IS THE CORRECT ANSWER");
    }}else{
    printf("\n\n\t------------------------------------");
    printf("\n\n\tINVALID!!!");
    printf("\n\n\tWRONG!!! 'A' IS THE CORRECT ANSWER");}
    
    //#2
    printf("\n\n\t------------------------------------");
    printf("\n\n\t2. What body part helps you hear sounds?\n");
    printf("\n\tA. Eyes");
    printf("\n\tB. Ears");
    printf("\n\tC. Feet");
    printf("\n\n\tMy answer is:\t");
    scanf(" %c", &ans);
    ans = toupper(ans);
    
    if(ans == 'A' || ans == 'B' || ans == 'C' || ans == 'D')
   
    {if(ans == 'B'){
    printf("\n\n\t------------------------------------");
    printf("\n\n\tCorrect! <3");
    puntos++;
    }else{
    printf("\n\n\t------------------------------------");
    printf("\n\n\tWRONG!!! 'B' IS THE CORRECT ANSWER");
    }}else{
    printf("\n\n\t------------------------------------");
    printf("\n\n\tINVALID!!!");
    printf("\n\n\tWRONG!!! 'B' IS THE CORRECT ANSWER");}
    
    
    //#3
    printf("\n\n\t------------------------------------");
    printf("\n\n\t3. What body part helps you smell?\n");
    printf("\n\tA. Nose");
    printf("\n\tB. Mouth");
    printf("\n\tC. Neck");
    printf("\n\n\tMy answer is:\t");
    scanf(" %c", &ans);
    ans = toupper(ans);
    
    if(ans == 'A' || ans == 'B' || ans == 'C' || ans == 'D')
   
    {if(ans == 'A'){
    printf("\n\n\t------------------------------------");
    printf("\n\n\tCorrect! <3");
    puntos++;
    }else{
    printf("\n\n\t------------------------------------");
    printf("\n\n\tWRONG!!! 'A' IS THE CORRECT ANSWER");
    }}else{
    printf("\n\n\t------------------------------------");
    printf("\n\n\tINVALID!!!");
    printf("\n\n\tWRONG!!! 'A' IS THE CORRECT ANSWER");}
    
    
    
    //#4
    printf("\n\n\t------------------------------------");
    printf("\n\n\t4. What body part do you walk with?\n");
    printf("\n\tA. Hands");
    printf("\n\tB. Arms");
    printf("\n\tC. Legs");
    printf("\n\n\tMy answer is:\t");
    scanf(" %c", &ans);
    ans = toupper(ans);
    
    if(ans == 'A' || ans == 'B' || ans == 'C' || ans == 'D')
   
    {if(ans == 'C'){
    printf("\n\n\t------------------------------------");
    printf("\n\n\tCorrect! <3");
    puntos++;
    }else{
    printf("\n\n\t------------------------------------");
    printf("\n\n\tWRONG!!! 'C' IS THE CORRECT ANSWER");
    }}else{
    printf("\n\n\t------------------------------------");
    printf("\n\n\tINVALID!!!");
    printf("\n\n\tWRONG!!! 'C' IS THE CORRECT ANSWER");}
    
    
    
    //#5
    printf("\n\n\t------------------------------------");
    printf("\n\n\t5. What body part do you use to taste?\n");
    printf("\n\tA. Tounge");
    printf("\n\tB. Eyes");
    printf("\n\tC. Ears");
    printf("\n\n\tMy answer is:\t");
    scanf(" %c", &ans);
    ans = toupper(ans);
    
    if(ans == 'A' || ans == 'B' || ans == 'C' || ans == 'D')
   
    {if(ans == 'A'){
    printf("\n\n\t------------------------------------");
    printf("\n\n\tCorrect! <3");
    puntos++;
    }else{
    printf("\n\n\t------------------------------------");
    printf("\n\n\tWRONG!!! 'A' IS THE CORRECT ANSWER");
    }}else{
    printf("\n\n\t------------------------------------");
    printf("\n\n\tINVALID!!!");
    printf("\n\n\tWRONG!!! 'A' IS THE CORRECT ANSWER");}
    
    
    
    //score
    printf("\n\n\t------------------------------------");
    printf("\n\n\tHello\t\t%s", name);
    printf("\n\n\tTotal score:\t%d/5", puntos);
    
    //average and remark
    int avg = puntos * 10 + 50;
    printf("\n\tAverage\t\t%d", avg);
    
    if(avg == 100){
    printf("\n\tRemark:\t\tEXCELLENT!!!");
    }else if(avg == 90){
    printf("\n\tRemark:\t\tSATISFACTORY!!!");
    }else if(avg == 80){
    printf("\n\tRemark:\t\tVERY GOOD!!!");
    }else if(avg == 70){
    printf("\n\tRemark:\t\tGOOD!!!");
    }else if(avg == 60){
    printf("\n\tRemark:\t\tFAIR!!!");
    }else{
    printf("\n\tRemark:\t\tFAILED!!!");
    }
    
    
    printf("\n\n\t------------------------------------");
    printf("\n\n\n\n\n");
    
    return 0;
}