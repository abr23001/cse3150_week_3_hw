### Explaination of how i used pointers, const, references, casting, exceptions, and control flow.

### Pointers:
the most significant pointer usage were in two places, 
first in the addStudent function where an array of char pointers for storing C-Strings was passed.
and secondly, the gpaPtr in updateGPA function.

### Const:
const was passed in as parameters for two functions: printStudent and averageGPA, in printStudent, in
order to stop any accidental changes to the name and gpa, we pass them as constants. sme thing is seen in
averageGPA where the whole array of GPAs are sent in as constants.

### Refrences:

in addStudent, size is passed by refrence. the reference allows the function to modify size directly
without returning it. Similarly, In printStudent() the GPA is passed by reference to avoid copying

### Casting:
In int average = static_cast<int>(averageGPA(gpas, size));, we cast the double to an int so it prints as a rounded integer value.

### Exceptions
We throw string literals like "List full" and "No students" when errors occur. In main(), we use try{ code } catch(const char* msg) { std::cout << msg << std::endl;} to catch and display these error messages.

### Control Flow
The menu in main() uses a do while, switch and if/else statements.
