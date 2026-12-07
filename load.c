#include <stdio.h>
#include <windows.h>
#include "load.h"
void load_run(const char *name)
{
    void (*fun)(void);
    HMODULE lib = LoadLibrary(name);
    if (!lib)
    {
        printf("Не удалось открыть %s\n", name);
        return;
    }
    fun = (void (*)(void))GetProcAddress(lib, "run");
    if (fun == NULL)
        printf("Не удалось найти функцию run\n");
    else
        fun();
    FreeLibrary(lib);
}
