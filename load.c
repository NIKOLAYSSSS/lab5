#include <stdio.h>
#include <dlfcn.h>
#include "load.h"
void load_run(const char *name)
{
    void (*fun)(void);
    void *lib = dlopen(name, RTLD_LAZY);
    if (!lib)
    {
        printf("Не удалось открыть %s\n", name);
        return;
    }
    fun = (void (*)(void))dlsym(lib, "run");
    if (fun == NULL)
        printf("Не удалось найти функцию run\n");
    else
        fun();
    dlclose(lib);
}
