// name: MemFree  // src: GUESS (confidence: medium) (null-checks a2, frees via function pointer DAT_143280d90 if set, else CRT free)
// sub_140ea7e90: custom free wrapper dispatching through DAT_143280d90 or CRT free
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140ea7e90_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ea7e90_a2;

extern "C" void (*DAT_143280d90)(void*);
extern "C" __declspec(dllimport) void free(void*);

extern "C" void sub_140ea7e90(void* a1, Opaque_140ea7e90_a2* a2) {
    (void)a1;
    if (a2) {
        if (g_scePad_Shutdown_data)
            g_scePad_Shutdown_data(a2);
        else
            free(a2);
    }
}
