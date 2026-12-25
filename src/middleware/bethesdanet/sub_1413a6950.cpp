// name: bnet::DeleteObject_1413a6950  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// Conditional vtable slot-0 notify, then invoke global callback on the object (sub_1413a6950).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413a6950(void* p) {
    if (!p) return 0;
    void* result = (*(void* (**)(void*, uintptr_t))(*(char**)p))(p, 0);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
    }
    return result;
}
