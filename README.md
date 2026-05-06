# ft_printf

description: my own custom printf function in c that i made for 1337 curriculum and got a 100 on.

## the story
so for this project at 1337 we had to recode the actual printf function in c from scratch. at first you think it is just about printing text to the screen but then you see all the crazy conversions like hexadecimals, memory pointers, and unsigned integers. i spent a lot of time just wrapping my head around how variadic arguments work behind the scenes and testing my output against the real printf to make sure they match perfectly.

## the goal
the main objective was to build a reliable tool that handles specific conversions like %c %s %p %d %i %u %x and %X. it had to have zero memory leaks and no crashes. i really focused on writing clean code that does not look like a mess. getting that solid 100 meant making sure it was bulletproof against all the weird test cases.

## the lesson
i learned a ton about how standard c libraries actually do their magic. using things like va_start and va_arg taught me how functions can take a random number of arguments without breaking. it also made me way better at parsing strings and managing memory on a low level. getting that perfect score after all the debugging was completely worth it.

## how to use
if you want to try it out, just run make in the terminal. it compiles everything into a libftprintf.a library file. then you just include the header in your c project and compile it together. you can use ft_printf exactly how you would use the normal one.
