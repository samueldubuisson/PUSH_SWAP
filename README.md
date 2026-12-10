 *This project has been created as part of the 42 curriculum by sdubuiss, spitte*

## Description
### Goal
The aim of this project is to create a function efficiently sorting a list of numbers, received as arguments, into a stack ordered from smallest to largest.
### Restrictions
The numbers are read from the arguments and first put in a single stack (which functions as a chained list). We have at our disposal  a second, initially empty stack. We are allowed only the following operations:

* Switching the position of the two first elements of either stack.
* Moving the number at the top of stack a to the top of stack b or vice-versa.
* "rolling" either stack : Its last element becomes the first and and all other elements move forward one rank.
* "reverse rolling" same but the opposite way (first element becomes last and all others move back one rank):
* Doing either of the two previous operations simultaneously for both stacks.

We must keep the amount of operations below a certain treshold depending on the number of elements to sort.

Depending on the chaos (ie the average distance in percentage of the list's length between an element's initial position and where it ought to be), we must adopt an appropriately complex strategy. For this reason, we implemented three different sorting methods.

### Our chosen methods
We've settled on
* **Insertion sort** for the simple algorithm
* **Chunk sort** for the medium complexity one
* **binary radix sort** for the complex one

