#include <bits/stdc++.h>
using namespace std;
typedef struct student
{
    string num;
    string name;
    int score;
} student;

typedef struct
{
    student r[106];
    int length;
} SQList;

int N, C;

void Scan(SQList &L)
{
    int i;
    scanf("%d %d", &N, &C);
    for (i = 1; i <= N; i++)
    {
        cin>>L.r[i].num;
        cin>>L.r[i].name;
        scanf("%d", &L.r[i].score);
        L.length++;
    }
}

int Partition(SQList &L, int low, int high)
{
    L.r[0] = L.r[low];
    string key1, key2;
    int key3;
    key1 = L.r[low].num;
    key2 = L.r[low].name;
    key3 = L.r[low].score;
    switch (C)
    {
        case 1:
        {
            while (low < high)
            {
                while (low < high && L.r[high].num >= key1)--high;
                L.r[low] = L.r[high];
                while (low < high && L.r[low].num <= key1)++low;
                L.r[high] = L.r[low];
            }
            break;
        }
        case 2:
        {
            while (low < high)
            {
                while (low < high && L.r[high].name > key2 || 
                (L.r[high].name == key2) && (L.r[high].num >= key1))--high;
                L.r[low] = L.r[high];
                while (low < high && L.r[low].name < key2 ||
                (L.r[low].name == key2) && (L.r[high].num <= key1))++low;
                L.r[high] = L.r[low];
            }
            break;
        }
        case 3:
        {
            while (low < high)
            {
                while (low < high && L.r[high].score > key3 || 
                (L.r[high].score == key3) && (L.r[high].num >= key1))--high;
                L.r[low] = L.r[high];
                while (low < high && L.r[low].score < key3 || 
                (L.r[low].score == key3) && (L.r[high].num <= key1))++low;
                L.r[high] = L.r[low];
            }
            break;
        }
    }
    L.r[low] = L.r[0];
    return low;
}

void QSort(SQList &L, int low, int high)
{
    int p;
    if (low < high)
    {
        p = Partition(L, low, high);
        QSort(L, low, p - 1);
        QSort(L, p + 1, high);
    }
}

void Output(SQList &L)
{
    int i;
    for (i = 1; i <= N; i++)
    {
        cout << L.r[i].num << " " << L.r[i].name << " " << L.r[i].score << endl;
    }
}
int main()
{
    SQList L;
    Scan(L);
    QSort(L, 1, N);
    Output(L);
    system("pause");
    return 0;
}