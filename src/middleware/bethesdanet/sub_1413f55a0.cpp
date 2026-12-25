// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<T(0x2B40)>::_Emplace_reallocate: grow storage, construct new element at pos, move old elements
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" void std_vector_Xlen_04220();  // 141404220
extern "C" void std_allocator_construct_0x2B40(char** v, char* where);  // 1413f90a0
extern "C" void std_Uninitialized_move_f86c0(char* first, char* last, char* dest, char** v);  // 1413f86c0
extern "C" void std_Destroy_range_f4370(char* first, char* last, char** v);  // 1413f4370
extern "C" void std_Destroy_range_wrapper(char** v, char* first, char* last);  // 1414028c0
extern "C" void sub_141404690(char* a, char* b);

extern "C" char* sub_1413f55a0(char** v, char* where) {
    const size_t ES = 0x2B40;
    const size_t MAXN = 0x5EB4882383B30ULL;
    char* first = v[0];
    ptrdiff_t off = (where - first) / (ptrdiff_t)ES;
    size_t oldSize = (v[1] - first) / (ptrdiff_t)ES;
    if (oldSize == MAXN)
        std_vector_Xlen_04220();
    size_t newSize = oldSize + 1;
    size_t oldCap = (v[2] - first) / (ptrdiff_t)ES;
    size_t newCap;
    if (oldCap > MAXN - (oldCap >> 1)) {
        newCap = newSize;
    } else {
        newCap = oldCap + (oldCap >> 1);
        if (newCap < newSize)
            newCap = newSize;
    }
    size_t bytes = newCap * ES;
    char* nv = (char*)g_bnet_ModDetails_dtor_pItem(bytes);
    size_t offBytes = off * ES;
    char* pos = nv + offBytes;
    char* posEnd = pos + ES;
    std_allocator_construct_0x2B40(v, pos);
    char* constructed = pos;
    try {
        if (where == v[1]) {
            std_Uninitialized_move_f86c0(v[0], v[1], nv, v);
        } else {
            std_Uninitialized_move_f86c0(v[0], where, nv, v);
            constructed = nv;
            std_Uninitialized_move_f86c0(where, v[1], posEnd, v);
        }
    } catch (...) {
        std_Destroy_range_wrapper(v, constructed, posEnd);
        sub_141404690(nv, (char*)newCap);
        throw;
    }
    if (v[0]) {
        std_Destroy_range_f4370(v[0], v[1], v);
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(v[0]);
    }
    v[0] = nv;
    v[1] = nv + newSize * ES;
    v[2] = nv + bytes;
    return v[0] + offBytes;
}
