bool isPalindrome(int x) {
    if (x < 0 || (x % 10 == 0 && x != 0)) return false;
    long Sum=0;
    int temp=x;
    while(x>0){
        Sum=(Sum*10)+(x%10);
        x/=10;
    }
    return (Sum==temp);
}