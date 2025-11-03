#include <iostream>
#include <iomanip>
#include <ctime>
#include <cmath>
using namespace std;

// 1. Створення масиву (заповнення випадковими числами)
void CreateArray(double* a, int n, double minVal = -5.0, double maxVal = 5.0)
{
    srand((unsigned)time(NULL));
    for (int i = 0; i < n; i++)
        a[i] = minVal + (maxVal - minVal) * rand() / RAND_MAX;
}

// 2. Виведення масиву
void PrintArray(double* a, int n)
{
    cout << fixed << setprecision(2);
    for (int i = 0; i < n; i++)
        cout << setw(7) << a[i];
    cout << endl;
}

// 3. Пошук індексу мінімального елемента
int IndexMin(double* a, int n)
{
    int index = 0;
    for (int i = 1; i < n; i++)
        if (a[i] < a[index])
            index = i;
    return index;
}

// 4. Сума між першим і другим від’ємними елементами
double SumBetweenNegatives(double* a, int n)
{
    int first = -1, second = -1;
    for (int i = 0; i < n; i++)
    {
        if (a[i] < 0)
        {
            if (first == -1)
                first = i;
            else
            {
                second = i;
                break;
            }
        }
    }

    if (first == -1 || second == -1 || second - first <= 1)
        return 0; // якщо немає двох від’ємних або між ними немає елементів

    double sum = 0;
    for (int i = first + 1; i < second; i++)
        sum += a[i];

    return sum;
}

// 5. Перетворення масиву (|a[i]| ≤ 1 спочатку)
void TransformArray(double* a, int n)
{
    double* temp = new double[n];
    int index = 0;

    // Спочатку елементи з |a[i]| ≤ 1
    for (int i = 0; i < n; i++)
        if (fabs(a[i]) <= 1)
            temp[index++] = a[i];

    // Потім усі інші
    for (int i = 0; i < n; i++)
        if (fabs(a[i]) > 1)
            temp[index++] = a[i];

    // Копіюємо назад у початковий масив
    for (int i = 0; i < n; i++)
        a[i] = temp[i];

    delete[] temp;
}

int main()
{
    int n;
    cout << "Size mas n: ";
    cin >> n;

    double* a = new double[n];

    CreateArray(a, n);
    cout << "\nFirst mas :" << endl;
    PrintArray(a, n);

    int minIndex = IndexMin(a, n);
    double sum = SumBetweenNegatives(a, n);

    cout << "\nN min element: " << minIndex << endl;
    cout << "Сума між першим і другим від’ємними: " << sum << endl;

    TransformArray(a, n);
    cout << "\nМасив після перетворення:" << endl;
    PrintArray(a, n);

    delete[] a;
    return 0;
}
