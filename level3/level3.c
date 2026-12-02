#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

//haha, really funny, solved the password before finding it, repeating the method from the level 2 really mad this one very easy 
void that(void)
{
  puts("that.");
  return;
}
void not(void)
{
  puts("not.");
  return;
}
void it(void)
{
  puts("it");
  return;
}
void but(void)
{
  puts("but");
  return;
}
int nice(int __inc)
{
  int iVar1;
  
  iVar1 = puts("nice");
  return iVar1;
}
void try(void)
{
  puts("try");
  return;
}

void wt(void)
{
  puts("********");
  return;
}

//nice try trying to create a fake malloc, but the 8 '*' being the ascii 42 and the first check for 42 gave the exercise away :)
void ___syscall_malloc(void)
{
  puts("Nope.");
                    /* WARNING: Subroutine does not return */
  exit(1);
}
void ____syscall_malloc(void)
{
  puts("Good job.");
  return;
}

int main(void)
{
    ulong inplen;
    int atoidval;
    size_t transflen;
    bool isshorter;
    char str1[4];
    char input[31];
    char transformed[9];
    ulong lcounter;
    int isok;
    int transformedcounter;
    int isokinput;
    //undefined4 local_c;
    
    //local_c = 0;
    printf("Please enter key: ");
    isokinput = scanf("%s", input);
    if (isokinput != 1) {
        ___syscall_malloc();
    }
    if (input[1] != '2') {
        ___syscall_malloc();
    }
    if (input[0] != '4') {
        ___syscall_malloc();
    }
    //fflush(_stdin);
    memset(transformed,0,9);
    transformed[0] = '*';
    str1[4] = '\0';
    lcounter = 2;
    transformedcounter = 1;
    while( true ) {
        transflen = strlen(transformed);
        inplen = lcounter;
        isshorter = false;
        if (transflen < 8) {
            transflen = strlen(input);
            isshorter = inplen < transflen;
        }
        if (!isshorter) break;
        str1[0] = input[lcounter];
        str1[1] = input[lcounter + 1];
        str1[2] = input[lcounter + 2];
        atoidval = atoi(&str1[0]);
        transformed[transformedcounter] = (char)atoidval;
        lcounter = lcounter + 3;
        transformedcounter = transformedcounter + 1;
    }
    transformed[transformedcounter] = '\0';
    isok = strcmp(transformed, "********");

    // thats a lot of checks, you relaaaally wanted to trick people with these
    if (isok == -2) {
        ___syscall_malloc();
    }
    else if (isok == -1) {
        ___syscall_malloc();
    }
    else if (isok == 0) {
        ____syscall_malloc(); // O, look, the fake malloc that contains the ok
    }
    else if (isok == 1) {
        ___syscall_malloc();
    }
    else if (isok == 2) {
        ___syscall_malloc();
    }
    else if (isok == 3) {
        ___syscall_malloc();
    }
    else if (isok == 4) {
        ___syscall_malloc();
    }
    else if (isok == 5) {
        ___syscall_malloc();
    }
    else if (isok == 0x73) {
        ___syscall_malloc();
    }
    else {
        ___syscall_malloc();
    }
    return 0;
}