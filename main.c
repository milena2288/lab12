#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>

int task1();
int task2();
int task3();
int task4();
int task5();
void print_bytes(unsigned char *p, int size);//выводит переменную по байтам

int main() {
    setlocale(LC_CTYPE, "RUS");
    task1();
    task2();
    task3();
    task4();
    task5();
    return 0;
}

// Задание 1
int task1() {
    char *pc, c = 'A';
    int *pi, i = 5;
    double *pd, d = 2.1;
    pc = &c;
    pi = &i;
    pd = &d;
    printf("Указатель на char: %lu байт\n", sizeof(pc));
    printf("Указатель на int: %lu байт\n", sizeof(pi));
    printf("Указатель на double: %lu байт\n", sizeof(pd));
    return 0;
}

// Задание 2
int task2() {
    float PI = 3.14159, *p1, *p2;
    p1 = p2 = &PI;
    printf("По адресу p1=%p хранится *p1=%g\n", p1, *p1);
    printf("По адресу p2=%p хранится *p2=%g\n", p2, *p2);
    return 0;
}

// Задание 3
int task3() {
    int *pa, x = 5;
    pa = &x;
    printf("int:\n");
    printf("По адресу %p хранится *pa=%d\n", pa, *pa);
    pa++;
    printf("По адресу %p хранится *pa=%d\n", pa, *pa);
    pa--;
    printf("По адресу %p хранится *pa=%d\n", pa, *pa);

    double *pd, d = 5.5;
    pd = &d;
    printf("double:\n");
    printf("По адресу %p хранится *pd=%g\n", pd, *pd);
    pd++;
    printf("По адресу %p хранится *pd=%g\n", pd, *pd);
    pd--;
    printf("По адресу %p хранится *pd=%g\n", pd, *pd);

    char *pc, c = 'A';
    pc = &c;
    printf("char:\n");
    printf("По адресу %p хранится *pc=%c\n", pc, *pc);
    pc++;
    printf("По адресу %p хранится *pc=%c\n", pc, *pc);
    pc--;
    printf("По адресу %p хранится *pc=%c\n", pc, *pc);

    long double *pld, ld = 5.5;
    pld = &ld;
    printf("long double:\n");
    printf("По адресу %p хранится *pld=%Lg\n", pld, *pld);
    pld++;
    printf("По адресу %p хранится *pld=%Lg\n", pld, *pld);
    pld--;
    printf("По адресу %p хранится *pld=%Lg\n", pld, *pld);

    short unsigned int *ps, s = 5;
    ps = &s;
    printf("short unsigned int:\n");
    printf("По адресу %p хранится *ps=%hu\n", ps, *ps);
    ps++;
    printf("По адресу %p хранится *ps=%hu\n", ps, *ps);
    ps--;
    printf("По адресу %p хранится *ps=%hu\n", ps, *ps);

    _Bool *pb, b = 1;
    pb = &b;
    printf("_Bool:\n");
    printf("По адресу %p хранится *pb=%d\n", pb, *pb);
    pb++;
    printf("По адресу %p хранится *pb=%d\n", pb, *pb);
    pb--;
    printf("По адресу %p хранится *pb=%d\n", pb, *pb);
    return 0;
}

// Задание 4
int task4() {
    float array[10] = {1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.0};
    float *ptr_a;

    printf("array = %p\n", array);
    printf("&array[0] = %p\n", &array[0]);
    printf("&array = %p\n", &array);

    ptr_a = array;
    printf("ptr_a = %p, *ptr_a = %g\n", ptr_a, *ptr_a);
    ptr_a++;
    printf("ptr_a++: %p, *ptr_a = %g\n", ptr_a, *ptr_a);
    ptr_a = ptr_a + 4;
    printf("ptr_a+4: %p, *ptr_a = %g\n", ptr_a, *ptr_a);
    ptr_a = ptr_a - 2;
    printf("ptr_a-2: %p, *ptr_a = %g\n", ptr_a, *ptr_a);

    printf("Прямой порядок с шагом 2:");
    for (ptr_a = array; ptr_a < array + 10; ptr_a = ptr_a + 2)
        printf(" %g", *ptr_a);
    printf("\n");

    printf("Обратный порядок:");
    ptr_a = array + 10;
    while (ptr_a > array) {
        ptr_a--;
        printf(" %g", *ptr_a);
    }
    printf("\n");
    return 0;
}

// Задание 5
int task5() {
    int x = 0x12345678;
    int *prt;
    unsigned char *a1, *a2, *a3, *a4;
    unsigned char *a;

    prt = &x;
    a = (unsigned char*)prt;

    a1 = a + 3;
    a2 = a + 2;
    a3 = a + 1;
    a4 = a;
    printf("%.2x\n%.2x\n%.2x\n%.2x\n", *a1, *a2, *a3, *a4);

    // Вывод по байтам переменной любого типа
    printf("x по байтам: ");
    print_bytes((unsigned char*)&x, sizeof(x));

    // 3. Число 12345.0 в типах int, float и double
    int i = 12345;
    float f = 12345.0;
    double d = 12345.0;
    printf("int: ");
    print_bytes((unsigned char*)&i, sizeof(i));
    printf("float: ");
    print_bytes((unsigned char*)&f, sizeof(f));
    printf("double: ");
    print_bytes((unsigned char*)&d, sizeof(d));
    return 0;
}

// Выводит байты переменной от меньшего адреса к большему
void print_bytes(unsigned char *p, int size) {
    for (int i = 0; i < size; i++)
        printf("%.2x ", *(p + i));
    printf("\n");
}
