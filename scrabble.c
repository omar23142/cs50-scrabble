#include<stdio.h>
#include<cs50.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
int findsum(string player1);
string touper(string s,int lenght);
void cmp(int sum1,int sum2);
char alphabit[27]={'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};
int alphabit_point[26]={1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};
int main(void){

string player1 = get_string("player 1 :");
string player2 = get_string("player 2 :");

int lenght1=strlen(player1);
int lenght2=strlen(player2);
player1=touper(player1,lenght1);
player2=touper(player2,lenght2);
int sum1=findsum(player1);
int sum2=findsum(player2);
cmp(sum1,sum2);
}

string touper(string s,int lenght)
{
for(int i=0;i<lenght;i++){
s[i]= toupper(s[i]);
}
return s;
}


int findsum(string player1)
{
int sum=0;
int lenght=strlen(player1);
for(int i=0;i<26;i++)
{

    for (int j=0;j<lenght;j++){
      if (player1[j]==alphabit[i]){
         sum=sum+alphabit_point[i];
        }
         }
}
return sum;
}
void cmp(int sum1,int sum2)
{
if (sum1>sum2)
printf("Player 1 wins!\n");
else if (sum2>sum1)
printf("Player 2 wins!\n");
else
printf("Tie\n");
}
