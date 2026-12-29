### Time Coded: 2 hours 30 min
### Implementing Cat without helper libraries
#### Notes

Today's session was to reimplment `cat` command line application. The program uses 3 sys calls (read, open, close) to display the contents of a file. 
It reads the files into a buffer that can vary in size and will print the chunks of data seperated by `----------------------`. To help understand chunks of the buffer. 

An interesting thing that I learned was that we need to fill the last spot of the buff array with a '\0' to indicate to `printf` to stop reading when we see a character. The last 
spot in the buff array is reserved hence the `sizeof(buff) - 1`. I also learned how to build a C program with gcc (`gcc -o <binary name> <file.c>`)

Something I dont fully understand what is happening under the hood with the file discriptor? My guess is that its what the INode structure is holding. Why is the number always 3 when I print it?
What happens if the same file is opened from multiple processes? Is a new file descriptor returned each time?
