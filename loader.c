#include "loader.h"
#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
    #include <windows.h>
    
    void LoadRun(const char * const library_name) {
        HINSTANCE lib;
        void (*function)(void);
        
        lib = LoadLibrary(library_name);
        if (!lib) {
            printf("Cannot open library %s\n", library_name);
            return;
        }
        
        function = (void (*)(void))GetProcAddress(lib, "demo_function");
        if (function == NULL) {
            printf("Cannot load function\n");
        } else {
            function();
        }
        
        FreeLibrary(lib);
    }
#else
    #include <dlfcn.h>
    
    void LoadRun(const char * const library_name) {
        void *lib;
        void (*function)(void);
        
        lib = dlopen(library_name, RTLD_LAZY);
        if (!lib) {
            printf("Cannot open library %s: %s\n", library_name, dlerror());
            return;
        }
        
        function = (void (*)(void))dlsym(lib, "demo_function");
        if (function == NULL) {
            printf("Cannot load function: %s\n", dlerror());
        } else {
            function();
        }
        
        dlclose(lib);
    }
#endif