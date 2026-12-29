// name: std::vector<0x60>::vector_Copy  // src: GUESS (confidence: high) (Build vector-like 0x60-byte element array from range [a2[0], a2[1]) into a1 (begin,end,cap); returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Build vector-like 0x60-byte element array from range [a2[0], a2[1]) into a1 (begin,end,cap); returns a1.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void std_vector_dtor_73ba0(void** self);  // 141273ba0
extern "C" void std_vector_Xlen_74180(void* self);  // 141274180
extern "C" void* std_vector_Ucopy_688d0(void* self, void* first, void* last, void* dest);  // 1412688d0
extern "C" void* (*DAT_143356368)(size_t n);

extern "C" __int64* sub_14126c060(__int64* object /* src: GUESS (low) */, __int64* other /* src: GUESS (medium) */) {
    object[0] = 0;
    object[1] = 0;
    object[2] = 0;
    long long n = (other[1] - other[0]) / 0x60;
    if (n) {
        if ((unsigned long long)n > 0x2AAAAAAAAAAAAAAull)
            std_vector_Xlen_74180(object);
        long long bytes = 0x60 * n;
        __int64 newBuffer = (__int64)g_bnet_ModDetails_dtor_pItem(bytes);
        try {
            object[0] = newBuffer;
            object[1] = newBuffer;
            __int64 destBegin = object[0];
            object[2] = bytes + object[0];
            object[1] = (__int64)std_vector_Ucopy_688d0(object, (void*)other[0], (void*)other[1], (void*)destBegin);
        } catch (...) {
            std_vector_dtor_73ba0((void**)object);
            throw;
        }
    }
    return object;
}
