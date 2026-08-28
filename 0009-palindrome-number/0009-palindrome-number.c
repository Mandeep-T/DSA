bool isPalindrome(int x) {
    // int rev=0;
     long long rev = 0;
    int org=x;
    while(x>0)
    {
        int dig = x % 10;
        rev =rev * 10 + dig;
      


        x= x / 10;
    }
    if(org == rev)
    {
        return true;
    }
    else
    {
        return false;
    }
    
}