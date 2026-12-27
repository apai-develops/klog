### Time Read: 1 hour 26 min
### Chapter 1 (Introduction)
#### Notes
There a basic set of of programs called the _Operating System_. The kernel is just one example of these 'basic' programs. 
There are 2 main goals: 
* Interact with the hardware components.
* Provide an execution environment for user space applications. 

If the user-space application wants to interact with hardware components it must issue a request to the OS. The OS evaluates the request to determine if the user-space
application can perform the action. The hardware introduces 2 execution modes: *User Mode* and *Kernel Mode*. System Calls are the bridge that connects the user-space
applications to the kernel/Operating System. Flow can sorta be described like: Application Layer (Userland)--> System Call (Bridge) --> Kernel Space (Kernel Land) --> Hardware/Device Driver (Resource)
The CPU is responsible for deciding the actions that a process can take.

Processes are defined as the 'instance of a program in execution' or 'execution context of a running program'. Each process has a dedicated _Address Space_. An Address Space is the list/set of memory locations
that a process is allowed to access. In multiprocessing systems the kernel scheduler is responsible for determining the next task to be run and loading the registers into the CPU from the address space. 

Linux relies heavily on the filesystem and a data stucture called Inodes. Inodes are used to track the availability and metadata associated with a file not the actual contents.
The struct contains information such as: 
* File type
* # Hardlinks
* File Length 
* Inode Number (the filesystems name for the file)
* Permissions
* Timestamps indicating actions taken against the file

Files are stored on hardware (for example an SSD or HDD) this requires any operation interacting with the hardware to be run in kernel mode. 

``` fd = open(path, flag, mode) ```
returns a _file descriptor_ it represents the interaction between a process and an opened file. 
each time the file is opened a unique fd is returned to the process. Natively synchronization is not performed by the OS but there are system calls that allow processes to be synced when interacting with the same file. 

```read() write()``` move a file pointer that determines from where the data is read. `lseek()` is the sys call used to modify the fp. 

Continue from page 22 - `kernel control path`
