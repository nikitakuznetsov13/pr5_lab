#include "loader.h"
#include <stdio.h>
#include <stdlib.h>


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
