# Лабораторная работа 11. Библиотека сортировок

Библиотека из 6 сортировок массива `int`. Каждая сортировка реализована в двух вариантах: по возрастанию (`_asc`) и по убыванию (`_desc`). Консольное приложение позволяет выбрать порядок и алгоритм и отсортировать массив случайных чисел.

## Состав проекта

| Файл | Сортировка | Функции |
|------|------------|---------|
| `prostoy_obmen_sort.cpp` | Простой обмен | `prostoy_obmen_sort_asc`, `prostoy_obmen_sort_desc` |
| `prostye_vstavki_sort.cpp` | Простые вставки | `prostye_vstavki_sort_asc`, `prostye_vstavki_sort_desc` |
| `shell_sort.cpp` | Сортировка Шелла | `shell_sort_asc`, `shell_sort_desc` |
| `quick_sort.cpp` | Быстрая сортировка | `quick_sort_asc`, `quick_sort_desc` |
| `select_sort.cpp` | Простой выбор | `select_sort_asc`, `select_sort_desc` |
| `heap_sort.cpp` | Пирамидальная сортировка | `heap_sort_asc`, `heap_sort_desc` |
| `zagolovki.h` | Заголовочный файл | Объявления всех функций сортировок |
| `interface_sort.cpp` | Консольное приложение | Функция `main` с меню |

Все функции имеют одинаковую сигнатуру:

```cpp
void имя_функции(int* mass, int n);
```

где `mass` - массив, `n` - количество элементов.

## Работа программы

1. Выбрать действие: сортировка по убыванию, по возрастанию или выход.
2. Выбрать алгоритм сортировки (меню сделано через `switch ... case`).
3. Ввести количество элементов массива `N`.
4. Программа создает массив из `N` случайных чисел (от 0 до 99), выводит его, сортирует и выводит результат.

## Сборка и запуск

Нужен компилятор `g++`. Все `.cpp` файлы собираются вместе:

```
g++ interface_sort.cpp heap_sort.cpp select_sort.cpp quick_sort.cpp shell_sort.cpp prostye_vstavki_sort.cpp prostoy_obmen_sort.cpp -o interface_sort
```

Запуск (Windows):

```
.\interface_sort
```
