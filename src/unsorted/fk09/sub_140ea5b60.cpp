// name: MemoryManager_Deallocate  // src: GUESS (confidence: medium) (null-checks ptr, calls a global free hook if set, else CRT free)
// sub_140ea5b60: custom allocator free wrapper (RDX = ptr)
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140ea5b60_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ea5b60_ptr;

extern "C" void (*DAT_143280d90)(void*);
extern "C" __declspec(dllimport) void free(void*);

extern "C" void sub_140ea5b60(void* self, Opaque_140ea5b60_ptr* ptr) {
    (void)self;
    if (ptr) {
        if (g_scePad_Shutdown_data)
            g_scePad_Shutdown_data(ptr);
        else
            free(ptr);
    }
}
