# Recursion Lab

The program I have given you reads the names of items until it encounters the string `DONE`.  Then
it calls a function to print all the permutations of those items.  Your job is to write the 
recursive function to print those items.


## Example 1
```
Enter item names: turtle cat puppy DONE
turtle cat puppy 
turtle puppy cat 
cat turtle puppy 
cat puppy turtle 
puppy turtle cat 
puppy cat turtle 
```

## Example 2
```
Enter item names: A B C D DONE
A B C D 
A B D C 
A C B D 
A C D B 
A D B C 
A D C B 
B A C D 
B A D C 
B C A D 
B C D A 
B D A C 
B D C A 
C A B D 
C A D B 
C B A D 
C B D A 
C D A B 
C D B A 
D A B C 
D A C B 
D B A C 
D B C A 
D C A B 
D C B A 
```