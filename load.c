#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <dlfcn.h>
#endif
#include "load.h"
void load_run(const char *name)
{
    void (*fun)(void);
#ifdef _WIN32
    HMODULE lib = LoadLibrary(name);
#else
    void *lib = dlopen(name, RTLD_LAZY);
#endif
    if (!lib)
    {
        printf("Не удалось открыть %s\n", name);
        return;
    }
#ifdef _WIN32
    fun = (void (*)(void))GetProcAddress(lib, "run");
#else
    fun = (void (*)(void))dlsym(lib, "run");
#endif
    if (fun == NULL)
        printf("Не удалось найти функцию run\n");
    else
        fun();
#ifdef _WIN32
    FreeLibrary(lib);
#else
    dlclose(lib);
#endif
}
