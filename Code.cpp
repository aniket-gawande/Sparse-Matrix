#include <iostream>
using namespace std;

int main()
{
    int matrix[5][4];

    cout << "Enter the Marks of 5 Students for 4 Subjects:" << endl;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << "Enter the marks of student " << (i + 1) << " For subject " << (j + 1) << ":";
            cin >> matrix[i][j];
        }
    }
    cout << "Matrix of Marks (Students x Subjects):" << endl;
    for (int i = 0; i < 5; ++i)
    {
        for (int j = 0; j < 4; ++j)
        {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
    // For sparse matrix Conversion
    int row[25], col[25], val[25];
    int k = 0;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (matrix[i][j] != 0)
            {
                row[k] = i;
                col[k] = j;
                val[k] = matrix[i][j];
                k++;
            }
        }
    }
    cout << "\nSparse Matrix Representation\n row    column     value):\n";
    for (int i = 0; i < k; ++i)
    {
        cout << row[i] << "      " << col[i] << "    " << val[i] << endl;
    }
    // Average marks of each student
    cout << "Average marks of each student:\n";
    // calculating the average grade for each subject,
    int sum[10];
    int avg[10];
    for (int i = 0; i < 4; i++)
    {
        sum[i] = 0;
        for (int j = 0; j < 5; j++)
        {
            sum[i] += matrix[i][j];
        }
        avg[i] = sum[i] / 5;
        cout << "Avg of subject " << (i + 1) << " is " << avg[i] << endl;
        ;
    }
    int stud[10];
    int avg_stud[10];
    for (int i = 0; i < 5; i++)
    {
        stud[i] = 0;
        for (int j = 0; j < 4; j++)
        {
            stud[i] += matrix[i][j];
        }
        avg_stud[i] = stud[i] / 4;
        cout << "Avg of Students " << (i + 1) << " is " << avg_stud[i] << endl;
        ;
    }
    int max = 0;
    for (int i = 0; i < 5; i++)
    {
        if (avg_stud[i] > max)
        {
            max = avg_stud[i];
        }
    }
    cout << "Highest grade marks of student :" << max << endl;
    // finding the subject with the highest average grade
    int high_sub_avg = avg[0];
    int high_i= 0;
    for (int j = 1; j < 4; j++)
    {
        if (avg[j] > high_sub_avg)
        {
            high_sub_avg = avg[j];
            high_i= j;
        }
    }

    cout << "Subject with the highest average grade: Subject " << (high_i+ 1) << " with an average of " << high_sub_avg << endl;

}
