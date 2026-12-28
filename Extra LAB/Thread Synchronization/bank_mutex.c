#include <stdio.h>
#include <pthread.h>

int bank_balance = 1000;
pthread_mutex_t account_lock;

// Thread A: Depositor
void* deposit(void* arg)
{
    for (int i = 0; i < 100000; i++)
    {
        pthread_mutex_lock(&account_lock);

        bank_balance = bank_balance + 10;

        pthread_mutex_unlock(&account_lock);
    }

    return NULL;
}

// Thread B: Withdrawer
void* withdraw(void* arg)
{
    for (int i = 0; i < 100000; i++)
    {
        pthread_mutex_lock(&account_lock);

        bank_balance = bank_balance - 10;

        pthread_mutex_unlock(&account_lock);
    }

    return NULL;
}

int main()
{
    pthread_t threadA, threadB;

    pthread_mutex_init(&account_lock, NULL);

    pthread_create(&threadA, NULL, deposit, NULL);
    pthread_create(&threadB, NULL, withdraw, NULL);

    pthread_join(threadA, NULL);
    pthread_join(threadB, NULL);

    printf("Final Bank Balance: %d\n", bank_balance);

    pthread_mutex_destroy(&account_lock);

    return 0;
}
