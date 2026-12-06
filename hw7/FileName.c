#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>

int days_m(int month, int year);
void print_month(int month);

int main() {
    setlocale(LC_CTYPE, "RUS");
    int n;
    int mode;
    int days;

    printf("Введите количество прошедших месяцев: ");
    scanf("%d", &n);

    printf("\nВыберите количество дней:\n");
    printf("1 - 3 дня\n");
    printf("2 - Задать другое число дней\n");
    scanf("%d", &mode);

    switch (mode) {
    case 2:
        printf("Введите количество дней: ");
        scanf("%d", &days);
        break;
    case 1:
    default:
        days = 3;
        break;
    }

    int year = 2000 + n / 12;
    int month = 1 + n % 12;
    int day = 1 + days;

    int dm = days_m(month, year);
    while (day > dm) {
        day -= dm;
        month++;
        year += (month > 12);
        month = (month - 1) % 12 + 1;
        dm = days_m(month, year);
    }

    printf("\nИтоговая дата: %02d.%02d.%d\n", day, month, year);
    printf("Месяц: ");
    print_month(month);
    printf("\n");
    return 0;
}

int days_m(int month, int year) {
    switch (month) {
    case 2:
        return 28 + ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0));
    case 4:
    case 6:
    case 9:
    case 11:
        return 30;
    default:
        return 31;
    }
}

void print_month(int month) {
    switch (month) {
    case 1:
        printf("Январь");
        break;
    case 2:
        printf("Февраль");
        break;
    case 3:
        printf("Март");
        break;
    case 4:
        printf("Апрель");
        break;
    case 5:
        printf("Май");
        break;
    case 6:
        printf("Июнь");
        break;
    case 7:
        printf("Июль");
        break;
    case 8:
        printf("Август");
        break;
    case 9:
        printf("Сентябрь");
        break;
    case 10:
        printf("Октябрь");
        break;
    case 11:
        printf("Ноябрь");
        break;
    case 12:
        printf("Декабрь");
        break;
    default:
        printf("Неизвестный месяц");
        break;
    }
}