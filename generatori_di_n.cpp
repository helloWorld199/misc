// Example program
#include <iostream>
#include <string>
#include <set>
#include <cmath>

long long max(long long n1, long long n2){
    return n1<n2 ? n2:n1;
}

long long mcd(long long k, long long n){
    long long mcd = 1;
    
    for(long long i = 2; i<max(n,k)/2+1; i++){
        if (n%i == 0 and k%i == 0)
            mcd = i;
    }

    return mcd;
}

//calcola coprimi di n
std::set<long long> compute_co_n(long long n){
    std::set<long long> co_n;
    for(long long i = 0; i < n; i++){
        if(mcd(i,n) == 1)
            co_n.insert(i);
    }
    return co_n;
}

int main()
{
    long long n = 145;
    
    std::set<long long> co_n = compute_co_n(n);
    std::cout << "coprimes of " << n << ": ";
    for(long long co : co_n)
        std::cout << co <<" ";
    std::cout << std::endl;
    
    std::set<long long> generators;
    for(long long i = 2; i < 5*n; i++){
        std::cout << "\n\nProvo g = " << i << "...\n";
        bool insert = true;
        std::set<long long> co_n_found;
        for(long long a = 1; a <= co_n.size(); a++){
            long long r = (long long)(std::pow(i,a)) % n;
            std::cout << i << "^" << a << "=" <<  std::pow(i,a) << " % " << n << " = " << r << "\n"; 
            if(co_n.contains(r)) 
                co_n_found.insert(r);
            else{
                insert=false; 
                std::cout << "non nei coprimi\n"; 
                break;
            }
        }
        if(co_n_found.size() != co_n.size())
            insert = false;
        if(insert) generators.insert(i);
    } 
    
    std::cout << "\n\ngenerators of " << n << ": ";
    for (long long g : generators){
        std::cout << g << " ";
    }
    
    return 0;
    
}
