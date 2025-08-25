#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
typedef char ElementType[10+1]; 
typedef struct FileEntry{
    int words;
    struct FileEntry *next;
}Wlist;

typedef struct WordEntry{
    int FileNo;
    struct WordEntry *next;
}FList;

struct HashEntry{
    ElementType Element;
    int FileNo;
    FList *InvIndex;
};

typedef struct HashTbl{
    int TableSize;
    struct HashEntry *TheCells;
}HashTable;

HashTable* Table_Init(int TableSize)
{
    HashTable *H=(HashTable*)malloc(sizeof(HashTable));
    H->TableSize=TableSize;
    H->TheCells=(HashEntry*)malloc(sizeof(struct HashEntry)*H->TableSize);
    while(TableSize)
    {
        H->TheCells[--TableSize].FileNo=0;
        H->TheCells[TableSize].InvIndex=NULL;
    }
    return H;
}

Wlist* FileIndex_Init(int Size)
{
    Wlist *F=(Wlist*)malloc(sizeof(FList)*Size);
    while(Size)
    {
        F[--Size].words=0;
        F[Size].next=NULL;
    }
    return F;
}

int GetWord(ElementType Word)
{
    char c;
    int p=0;
    scanf("%c",&c);
    while(c!='#'&&!isalpha(c))
    {
        scanf("%c",&c);
    }
    if(c=='#')return 0;
    while(isalpha(c)&&p<10)
    {
        Word[p++]=tolower(c);
        scanf("%c",&c);
    }
    while(isalpha(c))
    {
        scanf("%c",&c);
    }
    if(p<3)return GetWord(Word);
    else{
        Word[p]='\0';
        return 1;
    }
}
int Hash(char *key ,int p)
{
    unsigned int h=0;
    while(*key!='\0')
    {
        h=(h<<5)+(*key++-'a');
    }
    return h%p;
}

int Find(ElementType key,HashTable *H)
{
    int pos=Hash(key,H->TableSize);
    while(H->TheCells[pos].FileNo&&strcmp(H->TheCells[pos].Element,key))
    {
        pos++;
        if(pos==H->TableSize)pos=0;
    }
    return pos;
}

int InsertAndIndex(int FileNo,ElementType key,HashTable *H)
{
    FList *F;
    int pos=Find(key,H);
    if(H->TheCells[pos].FileNo!=FileNo)
    {
        if(!H->TheCells[pos].FileNo)strcpy(H->TheCells[pos].Element,key);
        H->TheCells[pos].FileNo=FileNo;
        F=(FList*)malloc(sizeof(FList));
        F->FileNo=FileNo;
        F->next=H->TheCells[pos].InvIndex;
        H->TheCells[pos].InvIndex=F;
        return pos;
    }
    else{
        return -1;
    }
}

void FileIndex(Wlist *File,int FileNo,int pos)
{
    Wlist *W;
    if(pos<0)return;
    W=(Wlist*)malloc(sizeof(Wlist));
    W->words=pos;
    W->next=File[FileNo-1].next;
    File[FileNo-1].next=W;
    File[FileNo-1].words++;
}

double work(Wlist *File,int F1,int F2,HashTable *H)
{
    int temp;
    Wlist *W;
    FList *F;
    if(File[F1-1].words>File[F2-1].words)
    {
        temp=F1;
        F1=F2;
        F2=temp;
    }
    temp=0;
    W=File[F1-1].next;
    while(W)
    {
        F=H->TheCells[W->words].InvIndex;
        while(F)
        {
            if(F->FileNo==F2)break;
            F=F->next;
        }
        if(F)temp++;
        W=W->next;
    }
    return (double)(temp*100)/(double)(File[F1-1].words+File[F2-1].words-temp);
}

int main()
{
    int n,m,f1,f2;
    ElementType word;
    HashTable *H;
    Wlist *File;
    scanf("%d",&n);
    File=FileIndex_Init(n);
    H=Table_Init(500009);
    for(int i=0;i<n;i++)
    {
        while(GetWord(word))FileIndex(File,i+1,InsertAndIndex(i+1,word,H));
    }
    scanf("%d",&m);
    for(int i=0;i<m;i++)
    {
        scanf("%d %d",&f1,&f2);
        printf("%.1lf%c\n",work(File,f1,f2,H),'%');
    }
    system("pause");
    return 0;
}