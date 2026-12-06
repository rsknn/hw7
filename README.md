# Условие задачи

С января 2000 года по некоторый день прошло `n` месяцев и 3 дня. Определить название месяца этого дня.

**Дополнительно:** предусмотреть возможность задания другого числа дней.  
**Ограничение:** использовать конструкцию `if-else` не допускается.

# 1. Алгоритм и блок-схема

### Алгоритм

1. **Начало**
2. **Ввод данных:** количество прошедших месяцев `n` и выбор режима задания дней `mode`
3. **Определение числа дней (`switch (mode)`):**
   - `case 2`: ввод пользовательского числа дней `days`
   - `default`: `days = 3`
4. **Начальный расчёт даты от 01.01.2000:**
   - `year = 2000 + n / 12`
   - `month = 1 + n % 12`
   - `day = 1 + days`
5. **Цикл `while (day > dm)`** (где `dm` — число дней в текущем месяце через `days_m` с учётом високосных лет):
   - Вычитание дней текущего месяца: `day -= dm`
   - Переход к следующему месяцу: `month++`
   - При переходе с декабря на январь (`switch (month)`, `case 13`): `month = 1`, `year++`
   - Обновление `dim = days_m(month, year)`
6. **Вывод результата:** печать итоговой даты и названия месяца через `print_month(month)` (`switch`)
7. **Конец**

### Блок-схема

<img width="502" height="1386" alt="image" src="https://github.com/user-attachments/assets/f4b55abc-1396-4721-aad6-0668cd589def" />

[Ссылка на изображение блок-схемы](https://clck.ru/3XUbkW)

# 2. Реализация программы

```c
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
```

# 3. Результат работы программы

```text
Введите количество прошедших месяцев: 3

Выберите количество дней:
1 - 3 дня
2 - Задать другое число дней
1

Итоговая дата: 04.04.2000
Месяц: Апрель
```

```text
Введите количество прошедших месяцев: 1

Выберите количество дней:
1 - 3 дня
2 - Задать другое число дней
2
Введите количество дней: 30

Итоговая дата: 02.03.2000
Месяц: Март
```
# 4. Информация

Енгалычев Руслан бОТИ-261
