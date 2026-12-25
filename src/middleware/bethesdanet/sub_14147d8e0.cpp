// name: bnet::DeleteObject_14147d8e0  // src: GUESS (confidence: high) (calls the object's slot 0 with 0 and frees it through the library's free function)
// sub_14147d8e0: if p, call vtable slot 0 (p, 0); if DAT_143356368 set and DAT_143356370 set, tail-dispatch DAT_143356370(p).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14147d8e0(void* p) {
    void* result = nullptr;
    if (p) {
        result = (*(void* (**)(void*, unsigned int))(*(char**)p))(p, 0u);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return (*(void* (**)(void*)) & result)(p);
        }
    }
    return result;
}
