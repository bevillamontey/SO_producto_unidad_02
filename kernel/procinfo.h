#ifndef PROCINFO_H
#define PROCINFO_H

struct procinfo {
    int pid;
    char name[16];
    char state[12];
    uint64 dispatches;
};

#endif
