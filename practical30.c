#include <stdio.h>


struct Student {
    int id;
    char name[50];
    float hra,da,basic;
    float gross;
};

int main() {
    struct Student s;

    
    scanf("%d", &s.id);
    scanf(" %s", &s.name); 
    scanf("%f\n",&s.basic);
    scanf("%f\n",&s.hra);
    scanf("%f\n",&s.da);
    
    s.hra= (s.basic)*20/100.0;
    s.da=(s.basic)*10/100.0;
    s.gross=s.hra+s.da;

    
    printf("id: %d\n", s.id);
    printf("Name: %s\n", s.name);
    printf("basic salary:%f\n",s.basic);
    printf("hra:%f\n",s.hra);
    printf("da:%f\n",s.da);
    printf("gross salary:%f\n",s.gross);
    

    return 0;
}