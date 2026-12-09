EX:10
PROGRAM:
#include <stdio.h>
#include <string.h>
#define MAX 100
#define FILE_NAME "books.txt"
struct Book
{
int id;
char title[50];
char author[50];
int total;
int issued;
};
struct Book books[MAX];
int count = 0;
void saveBooks()
{
FILE *fp = fopen(FILE_NAME, "w");
int i;
if(fp == NULL)
{
printf("\nFile saving failed!");
return;
}
for(i = 0; i < count; i++)
{
fprintf(fp, "%d|%s|%s|%d|%d\n",
books[i].id, books[i].title,
books[i].author, books[i].total,
books[i].issued);
}
fclose(fp);
}
void loadBooks()
{

FILE *fp = fopen(FILE_NAME, "r");
if(fp == NULL)
return;
count = 0;
while(count < MAX &&
fscanf(fp, "%d|%49[^|]|%49[^|]|%d|%d\n",
&books[count].id, books[count].title,
books[count].author, &books[count].total,
&books[count].issued) == 5)
{
count++;
}
fclose(fp);
}
void addBook()
{
if(count >= MAX)
{
printf("\nLibrary is full!");
return;
}
printf("\nEnter Book ID: ");
scanf("%d", &books[count].id);
printf("Enter Book Title: ");
scanf(" %49[^\n]", books[count].title);
printf("Enter Author Name: ");
scanf(" %49[^\n]", books[count].author);
printf("Enter Total Copies: ");
scanf("%d", &books[count].total);
if(books[count].total < 1)
{
printf("\nInvalid number of copies!");
return;
}
books[count].issued = 0;
