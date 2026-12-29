// name: std::vector<uint32_t>::_Emplace_reallocate  // src: GUESS (confidence: medium) (4-byte elements, max_size 0x3fffffffffffffff, 1.5x growth, _Xlength sub_141274320, _Change_array sub_1414027d0)
// Grows a vector of 4-byte elements: allocates through the Bethesda.net alloc hook, stores *val at the insert
// position, copies the old elements around it, swaps the storage in (sub_1414027d0) and returns the new element.
// The retail EH frame (catch: free + rethrow) is dropped: the 4-byte copies cannot throw.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" __declspec(noreturn) void std_vector_Xlen_74320();
extern "C" __int64 std_vector_Change_array_027d0(__int64* self, __int64 elements, __int64 size, __int64 capacity);  // 1414027d0

extern "C" uint32_t* sub_1413f7f70(uint32_t** v, uint32_t* where, const uint32_t* val) {
    const size_t MAXN = 0x3fffffffffffffffULL;
    uint32_t* first = v[0];
    ptrdiff_t off = where - first;
    size_t oldSize = v[1] - first;
    if (oldSize == MAXN)
        std_vector_Xlen_74320();
    size_t newSize = oldSize + 1;
    size_t oldCap = v[2] - first;
    size_t newCap;
    if (oldCap > MAXN - (oldCap >> 1)) {
        newCap = newSize;
    } else {
        newCap = oldCap + (oldCap >> 1);
        if (newCap < newSize)
            newCap = newSize;
    }
    uint32_t* nv = (uint32_t*)g_bnet_ModDetails_dtor_pItem(newCap * 4);
    nv[off] = *val;
    uint32_t* last = v[1];
    uint32_t* d = nv;
    if (where == last) {
        uint32_t* s = v[0];
        size_t n = (s > last) ? 0 : (size_t)(((char*)last - (char*)s + 3) >> 2);
        for (size_t i = 0; i != n; ++i)
            *d++ = *s++;
    } else {
        uint32_t* s = v[0];
        size_t n = (s > where) ? 0 : (size_t)(((char*)where - (char*)s + 3) >> 2);
        if (n) {
            for (size_t i = 0; i != n; ++i)
                *d++ = *s++;
            last = v[1];
        }
        d = nv + off + 1;
        s = where;
        size_t m = (where > last) ? 0 : (size_t)(((char*)last - (char*)where + 3) >> 2);
        for (size_t i = 0; i != m; ++i)
            *d++ = *s++;
    }
    std_vector_Change_array_027d0((__int64*)v, (__int64)nv, newSize, newCap);
    return v[0] + off;
}
