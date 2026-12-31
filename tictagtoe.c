 #include<stdio.h>
int main()
{
    int x,y,z=0,a=0;
char arr[3][3]={ ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
printf("please enter the row and column number between 0 to 2 and as raw and column please entre only integers not any charcter or symbol\n");
//for creating square format
for(int i=0; i<3; i++)
{
for(int j=0; j<3; j++)
{
printf("%c", arr[i][j]);

if(j<2)
printf("|");
}
if(i<2)
printf("\n-+-+-\n");
else
printf("\n");
}
//taking input from player x and player o
for(int i=0; z!=9 ; i++) 
{
    again:
    //for player x
printf("player x enter your row and column number\n");
//condition for checking input is integer or not
if (scanf("%d %d", &x, &y) != 2) {
    printf("Please enter two integers.\n");
    int ch;
while ((ch = getchar()) != '\n' && ch != EOF) {
    /* discard the bad input */
}
    goto again;
}
// condition for checking the input is valid or not
if( x>=0 && x<=2 && y>=0 && y<=2 && arr[x][y]==' ')
{
arr[x][y] = 'X';
z++;
// tic tac toe square format after x turn
for(int i=0; i<3; i++)
{
for(int j=0; j<3; j++)
{
printf("%c", arr[i][j]);

if(j<2)
printf("|");
}
if(i<2)
printf("\n-+-+-\n");
else
printf("\n");

}


}
else
{
printf("invalid input please enter right input\n");
continue;
}
// checking the winning condition for player x
if(arr[0][0]=='X' && arr[0][1]=='X' && arr[0][2]=='X' || arr[1][0]=='X' && arr[1][1]=='X' && arr[1][2]=='X' || arr[2][0]=='X' && arr[2][1]=='X' && arr[2][2]=='X' || arr[0][0]=='X' && arr[1][0]=='X' && arr[2][0]=='X' || arr[0][1]=='X' && arr[1][1]=='X' && arr[2][1]=='X' || arr[0][2]=='X' && arr[1][2]=='X' && arr[2][2]=='X' || arr[0][0]=='X' && arr[1][1]=='X' && arr[2][2]=='X' || arr[0][2]=='X' && arr[1][1]=='X' && arr[2][0]=='X')
{
a++;
printf("player x wins!\n");
break;
}
if(z<9)
//for player o
{
    label:
printf("player o enter your row and column number\n");
//condition for checking input is integer or not
if (scanf("%d %d", &x, &y) != 2) {
    printf("Please enter two integers.\n");
    int ch;
while ((ch = getchar()) != '\n' && ch != EOF) {
    /* discard the bad input */
}
    goto label;
}
// checking the input is valid or not
if( x>=0 && x<=2 && y>=0 && y<=2 && arr[x][y]==' ')
{
arr[x][y] = 'O';
z++;
// tic tac toe square format after o turn
for(int i=0; i<3; i++)
{
for(int j=0; j<3; j++)
{
printf("%c", arr[i][j]);

if(j<2)
printf("|");
}
if(i<2)
printf("\n-+-+-\n");
else
printf("\n");
}


}
else
{
printf("invalid input please enter right input\n");
// checking the winning condition for player o
goto label;
}
if(arr[0][0]=='O' && arr[0][1]=='O' && arr[0][2]=='O' || arr[1][0]=='O' && arr[1][1]=='O' && arr[1][2]=='O' || arr[2][0]=='O' && arr[2][1]=='O' && arr[2][2]=='O' || arr[0][0]=='O' && arr[1][0]=='O' && arr[2][0]=='O' || arr[0][1]=='O' && arr[1][1]=='O' && arr[2][1]=='O' || arr[0][2]=='O' && arr[1][2]=='O' && arr[2][2]=='O' || arr[0][0]=='O' && arr[1][1]=='O' && arr[2][2]=='O' || arr[0][2]=='O' && arr[1][1]=='O' && arr[2][0]=='O')
{
    a++;
printf("player o wins!\n");
break;
}
}
}
//condition for checking the match draw
if (z == 9 && a == 0)
{
printf("match draw\n");
}
}