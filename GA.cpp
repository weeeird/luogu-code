#include<bits/stdc++.h>
using namespace std;
#define pi 3.14159265358979323846
#define low -1
#define high 2
#define Generation 100
double func(double x)
{
    double res = x * sin(10 * pi * x)+1.0;
    return res;
}
void init(double population[],int size)
{
    for(int i=0;i<size;i++)
    {
        population[i]=(rand() / (double)RAND_MAX) * 3 - 1;
    }
}

void ensure(double *x)
{
    if(*x<low)*x=low;
    else if(*x>high)*x=high;
}
void select(double population[],double fitness[],double selected[],int size)
{
    double total_fitness=0;
    for(int i=0;i<size;i++)
    {
        total_fitness+=fitness[i];
    }
    double p[size];
    for(int i=0;i<size;i++)
    {
        p[i]=fitness[i]/total_fitness;
    }
    for(int i=0;i<size;i++)
    {
        double rand_p=(double)rand()/RAND_MAX;
        double cumulative_p=0;
        for(int j=0;j<size;j++)
        {
            cumulative_p+=p[j];
            if(cumulative_p>rand_p)
            {
                selected[i]=population[j];
                break;
            }
        }
    }
}

void crossover(double parent1,double parent2,double *child1,double *child2)
{
    double alpha=(double)rand()/RAND_MAX;
    *child1=alpha*parent1+(1-alpha)*parent2;
    *child2=alpha*parent2+(1-alpha)*parent1;
    ensure(child1);
    ensure(child2);
}

void mutation(double *child,double mutation_rate,double sigma)
{
    if(rand()/RAND_MAX<mutation_rate)
    {
        double u1 = (double)rand() / RAND_MAX;
        double u2 = (double)rand() / RAND_MAX;
        double z = sqrt(-2.0 * log(u1)) * cos(2.0 * pi * u2); // Box-Muller 变换
        *child += z * sigma;
    }
    ensure(child);
}
void GA()
{
    int size=50;
    double population[50];
    double selected[50];
    double fitness[50];
    double bestanswer=-DBL_MAX;
    double best_x;
    srand(time(0));
    init(population,size);
    for(int i=0;i<Generation;i++)
    {
        for(int j=0;j<size;j++)
        {
            fitness[i]=func(population[i]);
        }
        for(int j=0;j<size;j++)
        {
            if(fitness[j]>bestanswer)
            {
                bestanswer=fitness[j];
                best_x=population[j];
            }
        }
        
        select(population,fitness,selected,size);
        for(int i=0;i<size;i+=2)
        {
            double parent1=selected[i];
            double parent2=selected[i+1];
            double child1,child2;
            crossover(parent1,parent2,&child1,&child2);
            mutation(&child1,0.05,1.0);
            mutation(&child2,0.05,1.0);
            population[i]=child1;
            population[i+1]=child2;
        }
    }
    cout<<best_x<<" "<<bestanswer<<endl;

}
int main()
{
    GA();
    GA();
    GA();
    GA();
    GA();
    GA();
    GA();
    GA();
    GA();
    GA();
    system("pause");
    return 0;
}