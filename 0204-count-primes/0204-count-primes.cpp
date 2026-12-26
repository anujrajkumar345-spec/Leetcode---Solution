class Solution {
public:
    int countPrimes(int n) {

    vector<bool> isprime(n, true);
         
    for(int i = 2; i*i < n; i++){
        if(isprime[i] == true){

            for(int j = 2; i*j < n; j++){
                isprime[i*j] = false;
            }
        }
    }

    vector<int> countprimes;
    for(int i = 2; i < n; i++){
        if(isprime[i] == true){
            countprimes.push_back(i);
        }
    }

    return countprimes.size();

   }
};