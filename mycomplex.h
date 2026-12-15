/**
 * @file mycomplex.h
 * @brief Заголовочный файл класса Complex для работы с комплексными числами.
 * @details Содержит объявление класса Complex, его методов и перегруженных операторов.
 */

#ifndef _MY_COMPLEX_H_
#define _MY_COMPLEX_H_

#include <iostream>
using namespace std;

/**
 * @brief Класс комплексного числа.
 * @details Хранит действительную (Re) и мнимую (Im) части числа,
 * поддерживает арифметические операции, ввод-вывод и преобразование к double.
 */
class Complex
{
    double Re; ///< Действительная часть комплексного числа
    double Im; ///< Мнимая часть комплексного числа

public:
    /**
     * @brief Конструктор с параметрами по умолчанию.
     * @param aRe Действительная часть (по умолчанию 0).
     * @param aIm Мнимая часть (по умолчанию 0).
     */
    Complex(double aRe = 0, double aIm = 0);

    /**
     * @brief Конструктор копирования.
     * @param other Копируемый объект Complex.
     */
    Complex(const Complex& other);

    /**
     * @brief Деструктор. Обнуляет действительную и мнимую части.
     */
    ~Complex();

    /**
     * @brief Установка значения комплексного числа.
     * @param aRe Новая действительная часть.
     * @param aIm Новая мнимая часть (по умолчанию 0).
     */
    void Set(double aRe, double aIm = 0);

    /**
     * @brief Неявное преобразование к типу double.
     * @return Модуль комплексного числа.
     */
    operator double();

    /**
     * @brief Вычисление модуля комплексного числа.
     * @return Модуль числа sqrt(Re^2 + Im^2).
     */
    double abs();

    /**
     * @brief Оператор ввода комплексного числа из потока.
     * @param stream Входной поток.
     * @param a Комплексное число, в которое выполняется чтение.
     * @return Ссылка на входной поток.
     */
    friend istream& operator>>(istream& stream, Complex& a);

    /**
     * @brief Оператор вывода комплексного числа в поток.
     * @param stream Выходной поток.
     * @param a Выводимое комплексное число.
     * @return Ссылка на выходной поток.
     */
    friend ostream& operator<<(ostream& stream, Complex& a);

    /**
     * @brief Сложение двух комплексных чисел.
     * @param aRval Второе слагаемое.
     * @return Сумма.
     */
    Complex operator+(const Complex& aRval);

    /**
     * @brief Вычитание двух комплексных чисел.
     * @param aRval Вычитаемое.
     * @return Разность.
     */
    Complex operator-(const Complex& aRval);

    /**
     * @brief Сложение комплексного числа с вещественным.
     * @param aVal Вещественное слагаемое.
     * @return Сумма.
     */
    Complex operator+(const double& aVal);

    /**
     * @brief Сложение вещественного числа с комплексным.
     * @param aLval Вещественное слагаемое.
     * @param aRval Комплексное слагаемое.
     * @return Сумма.
     */
    friend Complex operator+(const double& aLval, const Complex& aRval);

    /**
     * @brief Вычитание вещественного числа из комплексного.
     * @param aRval Вычитаемое вещественное число.
     * @return Разность.
     */
    Complex operator-(const double& aRval);

    /**
     * @brief Вычитание комплексного числа из вещественного.
     * @param aLval Уменьшаемое вещественное число.
     * @param aRval Вычитаемое комплексное число.
     * @return Разность.
     */
    friend Complex operator-(const double& aLval, const Complex& aRval);

    /**
     * @brief Умножение двух комплексных чисел.
     * @param aRval Второй множитель.
     * @return Произведение.
     */
    Complex operator*(const Complex& aRval);

    /**
     * @brief Умножение комплексного числа на вещественное.
     * @param aRval Вещественный множитель.
     * @return Произведение.
     */
    Complex operator*(const double& aRval);

    /**
     * @brief Умножение вещественного числа на комплексное.
     * @param aLval Вещественный множитель.
     * @param a Комплексный множитель.
     * @return Произведение.
     */
    friend Complex operator*(const double& aLval, const Complex& a);

    /**
     * @brief Деление комплексного числа на вещественное.
     * @param aRval Вещественный делитель.
     * @return Частное.
     */
    Complex operator/(const double& aRval);

    /**
     * @brief Прибавление комплексного числа к текущему.
     * @param aRval Прибавляемое число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator+=(const Complex& aRval);

    /**
     * @brief Вычитание комплексного числа из текущего.
     * @param aRval Вычитаемое число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator-=(const Complex& aRval);

    /**
     * @brief Умножение текущего комплексного числа на комплексное.
     * @param aRval Множитель.
     * @return Ссылка на текущий объект.
     */
    Complex& operator*=(const Complex& aRval);

    /**
     * @brief Прибавление вещественного числа к текущему.
     * @param aRval Прибавляемое вещественное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator+=(const double& aRval);

    /**
     * @brief Вычитание вещественного числа из текущего.
     * @param aRval Вычитаемое вещественное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator-=(const double& aRval);

    /**
     * @brief Умножение текущего числа на вещественное.
     * @param aRval Вещественный множитель.
     * @return Ссылка на текущий объект.
     */
    Complex& operator*=(const double& aRval);

    /**
     * @brief Деление текущего числа на вещественное.
     * @param aRval Вещественный делитель.
     * @return Ссылка на текущий объект.
     */
    Complex& operator/=(const double& aRval);

    /**
     * @brief Присваивание комплексного числа.
     * @param aRval Присваиваемое число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator=(const Complex& aRval);

    /**
     * @brief Присваивание вещественного числа.
     * @param aRval Присваиваемое вещественное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator=(const double& aRval);
};

#endif // _MY_COMPLEX_H_