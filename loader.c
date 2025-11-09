#include "loader.h"
#include <stdio.h>
#include <stdlib.h>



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
