 *This project has been created as part of the 42 curriculum by sdubuiss, spitte*

## Description
### Goal
The aim of this project is to create a function efficiently sorting a list of numbers, received as arguments, into a stack ordered from smallest to largest.
### Behavior
By default, push_swap display each basic instruction (see below) used to sort the list, each followed by a newline.
### Restrictions
The numbers are read from the arguments and first put in a single stack (which functions as a chained list). We have at our disposal  a second, initially empty stack. We are allowed only the following operations:

* Switching the position of the two first elements of either stack.
* Moving the number at the top of stack a to the top of stack b or vice-versa.
* "rolling" either stack : Its first element becomes last and all others move back one rank.
* "reverse rolling" same but the opposite way (last element becomes the first and and all other elements move forward one rank).
* Doing either of the two previous operations simultaneously for both stacks.

We must keep the amount of operations below a certain treshold depending on the number of elements to sort.

Depending on the chaos (ie the average distance in percentage of the list's length between an element's initial position and where it ought to be), we must adopt an appropriately complex strategy. For this reason, we implemented three different sorting methods.

### Our chosen methods
We've settled on
* **Insertion sort** for the simple algorithm
* **Chunk sort** for the medium complexity one
* **binary radix sort** for the complex one

#### Insertion Sort

This is the method called when the disorder is below 0.2
The original principle is as such: each element, starting by the second one is compared with the previous element. If an element is larger than the previous, then it is switched with it.
This implementation takes advatage of the use of tho stacks in this way:

1. The two top elements of stack a are moved to the top of stack b.
2. Instead of just moving the next element of the stack, for more efficiency the function **ft_find_best_candidate** from stack a to move to stack b. For this, it iterates on stack a and calls **ft_find_best_position**, a function finds the correct place where it should be inserted in b for the numbers of stack b to be sorted for biggest to smallest. Another **ft_calculate_total_cost** function computes the number of moves it would take to get this element to that position (the sum of the rotations or reverse rotations needed to bring the element on sort of stack a and the rotations needed to bring the insert postion on the top of stack b. If it isn't the first iteration, this cost is compared to the cost of moving the previous element to its right position, and only the solution with the fewer moves is kept.
2. Once the best candidate is found , it is moved to the right part of stack b.
3. The elements will be in the right order, but not necessarily in the right position, as stack b will have been rolled several times to put the insert position at the top and it is not rolled back each time. Instead, it is done once all the elements have been sorted.
4. Finally, all elements are pushed back into stack a.

#### Chunck Sort

This is the method called for a disorder between 0.2 and 0.5.
The idea is to start by dividing the start into chunks corresponding to value intervals. Then, each chunk is internally sorted.
1. In this implementation, chunks are made by first giving an index to each element ranked by value, in order do deal only with numbers from 1 to len - 1, len being the length of the stack, then for each interval of a lenght the square root of len (or the previous integer, the last chunk taking the rest).
2. For each chunk, from the smallest to the largest:
 - If it belongs to the top half of the chunk, we put it on top of stack b
 - Otherwise, we put it at the bottom of stack b. This sorting helps us access elements more quickly than if we simply put chunks on top of each-other.
3. We now have an empty stack a, and a stack b with chunks ordered from the one with biggest values to the one with smaller values, but not internaly sorted. At this point, we simply look for the biggest element of stack b (which will be near the top if its in the top half of its chunk and near the bottom otherwise), then find the shortest path to push it to stack a, and we repeat until stack b is empty.

#### Radix sort

This method is called for a disorder above 0.5.  
Originally, this is a method that first sorts numbers digit by digit, starting by the smallest digit. While this works with the decimal base or any other base, we found that the binary base is more appropriate to make use of our two stacks. We proceed as such:
1. As in the chunk sort, we assign an index to each element.
2. A number n takes at most n bits to write, so we take the initial size of stack a - 1 as the maximum number of bits. We then introduce a variable called div initialized at 1. We can now identify bits of rank div (1-based) by taking the quotient of a number divided by div and then the rest of this quotient's divisio by 2.
3. While div <= max
 - W call the function **split_a**, which iterates on each element of stack a and pushes it to stack b if the bit of rank div is equal to 1.
 - Div is multiplied by 2.
 - We call the function **split_b**, which returns numbers to stack a if the next bit isn't one (sparing a useless back and force) or if we're looking at the final bit (the it must return to a either way).

When all bits have been sorted, the numbers will have been sorted in their entirety.

## Instructions

### Compilation

While at the root of the repository, use the command "**make**"

#### Make options

- make clean : delete the output files.
- make fclean : remove both the output files and the compiled library.
- make re : Deletes the output files and compiled library before recompiling.
- make bonus : Also compile the bonus tester made as a bonus

### Usage

	./push_swap [--options] arg1 arg2 arg3
This function takes strings representing numbers as arguments. Any argument that cannot be converted to an integer will result in an error. It is possible to use a text file filled with numbers separated by spaces or newlines as an argument with the following syntax:  

	./push_swap $(cat arg.txt)

#### Options
push_swap supports the following option flags:

	--bench
Displays the chaos and the detailed amount of operations used for the sorting, as well as "OK" if it succeeded or "KO" otherwise.

**sorting method flags**

	--simple
	--medium
	--complex
These are used to manually select the method used for the sorting. If none of these flags are included, the default behavior is to select a method dependig on the complexity (see Description section).
