/**
 * @file mycomplex.cpp
 * @brief Реализация методов класса Complex.
 * @details Содержит определения конструкторов, деструктора, арифметических
 * операторов и операторов ввода-вывода комплексного числа.
 */

#include <iostream>
#include <cmath>
#include "mycomplex.h"
using namespace std;

/**
 * @brief Конструктор комплексного числа.
 * @param aRe Действительная часть.
 * @param aIm Мнимая часть.
 */
Complex::Complex(double aRe, double aIm)
{
    Re = aRe;
    Im = aIm;
}

/**
 * @brief Конструктор копирования.
 * @param aRval Копируемый объект Complex.
 */
Complex::Complex(const Complex& aRval)
{
    Re = aRval.Re;
    Im = aRval.Im;
}

/**
 * @brief Деструктор. Обнуляет части комплексного числа.
 */
Complex::~Complex()
{
    Re = 0.0;
    Im = 0.0;
}

/**
 * @brief Установка нового значения комплексного числа.
 * @param aRe Действительная часть.
 * @param aIm Мнимая часть.
 */
void Complex::Set(double aRe, double aIm)
{
    Re = aRe;
    Im = aIm;
}

/**
 * @brief Преобразование комплексного числа к типу double.
 * @return Модуль комплексного числа.
 */
Complex::operator double()
{
    return abs();
}

/**
 * @brief Вычисление модуля комплексного числа.
 * @return Модуль sqrt(Re^2 + Im^2).
 */
double Complex::abs()
{
    return sqrt(Re * Re + Im * Im);
}

/**
 * @brief Оператор сложения двух комплексных чисел.
 * @param aRval Второе слагаемое.
 * @return Сумма.
 */
Complex Complex::operator+(const Complex& aRval)
{
    Complex Result;
    Result.Re = Re + aRval.Re;
    Result.Im = Im + aRval.Im;
    return Result;
}

/**
 * @brief Оператор вычитания двух комплексных чисел.
 * @param aRval Вычитаемое.
 * @return Разность.
 */
Complex Complex::operator-(const Complex& aRval)
{
    Complex Result;
    Result.Re = Re - aRval.Re;
    Result.Im = Im - aRval.Im;
    return Result;
}

/**
 * @brief Оператор сложения комплексного числа с вещественным.
 * @param aVal Вещественное слагаемое.
 * @return Сумма.
 */
Complex Complex::operator+(const double& aVal)
{
    Complex result;
    result.Re = Re + aVal;
    result.Im = Im;
    return result;
}

/**
 * @brief Оператор вычитания вещественного числа из комплексного.
 * @param aRval Вычитаемое вещественное число.
 * @return Разность.
 */
Complex Complex::operator-(const double& aRval)
{
    Complex Result(*this);
    Result.Re = Re - aRval;
    return Result;
}

/**
 * @brief Оператор умножения двух комплексных чисел.
 * @param aRval Второй множитель.
 * @return Произведение.
 */
Complex Complex::operator*(const Complex& aRval)
{
    Complex Result;
    Result.Re = Re * aRval.Re - Im * aRval.Im;
    Result.Im = Re * aRval.Im + Im * aRval.Re;
    return Result;
}

/**
 * @brief Оператор умножения комплексного числа на вещественное.
 * @param aRval Вещественный множитель.
 * @return Произведение.
 */
Complex Complex::operator*(const double& aRval)
{
    Complex Result;
    Result.Re = Re * aRval;
    Result.Im = Im * aRval;
    return Result;
}

/**
 * @brief Оператор деления комплексного числа на вещественное.
 * @param aRval Вещественный делитель.
 * @return Частное.
 */
Complex Complex::operator/(const double& aRval)
{
    Complex Result;
    Result.Re = Re / aRval;
    Result.Im = Im / aRval;
    return Result;
}

/**
 * @brief Оператор += для комплексного числа.
 * @param aRval Прибавляемое комплексное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator+=(const Complex& aRval)
{
    Re += aRval.Re;
    Im += aRval.Im;
    return *this;
}

/**
 * @brief Оператор -= для комплексного числа.
 * @param aRval Вычитаемое комплексное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator-=(const Complex& aRval)
{
    Re -= aRval.Re;
    Im -= aRval.Im;
    return *this;
}

/**
 * @brief Оператор *= для комплексного числа.
 * @param aRval Множитель.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator*=(const Complex& aRval)
{
    double tmpRe = Re;
    Re = Re * aRval.Re - Im * aRval.Im;
    Im = Im * aRval.Re + tmpRe * aRval.Im;
    return *this;
}

/**
 * @brief Оператор += для вещественного числа.
 * @param aRval Прибавляемое вещественное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator+=(const double& aRval)
{
    Re += aRval;
    return *this;
}

/**
 * @brief Оператор -= для вещественного числа.
 * @param aRval Вычитаемое вещественное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator-=(const double& aRval)
{
    Re -= aRval;
    return *this;
}

/**
 * @brief Оператор *= для вещественного числа.
 * @param aRval Вещественный множитель.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator*=(const double& aRval)
{
    Re *= aRval;
    Im *= aRval;
    return *this;
}

/**
 * @brief Оператор /= для вещественного числа.
 * @param aRval Вещественный делитель.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator/=(const double& aRval)
{
    Re /= aRval;
    Im /= aRval;
    return *this;
}

/**
 * @brief Оператор присваивания комплексного числа.
 * @param aRval Присваиваемое комплексное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator=(const Complex& aRval)
{
    Re = aRval.Re;
    Im = aRval.Im;
    return *this;
}

/**
 * @brief Оператор присваивания вещественного числа.
 * @param aRval Присваиваемое вещественное число.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator=(const double& aRval)
{
    Re = aRval;
    Im = 0.0;
    return *this;
}

/**
 * @brief Оператор ввода комплексного числа.
 * @param stream Входной поток.
 * @param a Комплексное число для чтения.
 * @return Ссылка на входной поток.
 */
istream& operator>>(istream& stream, Complex& a)
{
    char tmp[256];
    stream >> a.Re >> a.Im >> tmp;
    return stream;
}

/**
 * @brief Оператор вывода комплексного числа.
 * @param stream Выходной поток.
 * @param a Выводимое комплексное число.
 * @return Ссылка на выходной поток.
 */
ostream& operator<<(ostream& stream, Complex& a)
{
    stream << a.Re;
    if (!(a.Im < 0))
        stream << '+';
    stream << a.Im << 'i';
    return stream;
}

/**
 * @brief Сложение вещественного числа и комплексного.
 * @param aLval Вещественное слагаемое.
 * @param aRval Комплексное слагаемое.
 * @return Сумма.
 */
Complex operator+(const double& aLval, const Complex& aRval)
{
    Complex Result;
    Result.Re = aLval + aRval.Re;
    Result.Im = aRval.Im;
    return Result;
}

/**
 * @brief Вычитание комплексного числа из вещественного.
 * @param aLval Уменьшаемое вещественное число.
 * @param aRval Вычитаемое комплексное число.
 * @return Разность.
 */
Complex operator-(const double& aLval, const Complex& aRval)
{
    Complex Result;
    Result.Re = aLval - aRval.Re;
    Result.Im = -aRval.Im;
    return Result;
}

/**
 * @brief Умножение вещественного числа на комплексное.
 * @param aLval Вещественный множитель.
 * @param a Комплексный множитель.
 * @return Произведение.
 */
Complex operator*(const double& aLval, const Complex& a)
{
    Complex r;
    r.Re = aLval * a.Re;
    r.Im = aLval * a.Im;
    return r;
}