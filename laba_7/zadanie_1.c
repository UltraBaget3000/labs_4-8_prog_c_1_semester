#include<stdio.h>
#include<string.h>



int lenght = 0;
int a(char post[], int i) {
    while (post[i]!='\0'){
    lenght++;
    i++;
}
return lenght;
}



int woof(char post[], int i, int lenght) {
    while (i < lenght && post[i] != ' ') {
            printf("%c", post[i]);
            i++;
        }
        return i;
    }
int main() {
char post[] = "today #coding in c #strings #arrays";
int count = 0;
lenght = a(post, 0);
printf("все хэштеги: \n");
for (int i =0; i < lenght; i++) {
    if (post[i] == '#' && (i == 0 || post[i - 1] == ' ')) {
        count++;

        i = woof(post, i, lenght); 

        printf("\n");
        }
    }
    printf("количество #: %d\n", count);
    return 0;
}
