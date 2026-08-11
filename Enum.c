#include<stdio.h>
#include <stdio.h>

enum Level {
    LOW,
    MEDIUM,
    HIGH,
};

int main() {
    enum Level l = LOW;
    enum Level l1 = MEDIUM;
    enum Level l2 = HIGH;
    printf("%lu\n", l);
    printf("%p\n",sizeof(l));
    printf("%lu\n", l1);
    printf("%p\n",sizeof(l));
    printf("%lu\n", l2);
    printf("%p\n",sizeof(l));
    float a=5.6;
    char ch='a';
    printf("%dp\n",sizeof(a));
    printf("%p\n",sizeof(ch));
    return 0;
}
