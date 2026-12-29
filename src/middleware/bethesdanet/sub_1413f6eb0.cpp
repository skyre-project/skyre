// name: std::vector<uint64_t>::_Emplace_reallocate  // src: GUESS (confidence: medium) (8-byte elements value-initialised to 0, max_size 0x1fffffffffffffff, 1.5x growth, _Xlength sub_141274300, _Change_array sub_1412738b0)
// Grows a vector of 8-byte elements: allocates through the Bethesda.net alloc hook, zero-constructs the new element
// at the insert position (placement-new null check kept), copies the old elements around it, swaps the storage in
// (sub_1412738b0) and returns the new element. The retail EH frame (catch: free + rethrow) is dropped: the 8-byte
// copies cannot throw.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413f6eb0_where: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f6eb0_where {
    unsigned char _pad_0[0x7];
    unsigned char unk07[0x1];  // 07  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f6eb0_where) == 0x8, "Struct_1413f6eb0_where layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" __declspec(noreturn) void std_vector_Xlen_74300();
extern "C" long long std_vector_Change_array_738b0(long long* self, long long items, long long size, long long capacity);  // 1412738b0

extern "C" uint64_t* sub_1413f6eb0(uint64_t** v, Struct_1413f6eb0_where* where) {
    const size_t MAXN = 0x1fffffffffffffffULL;
    uint64_t* first = v[0];
    ptrdiff_t off = (uint64_t*)where - first;
    size_t oldSize = v[1] - first;
    if (oldSize == MAXN)
        std_vector_Xlen_74300();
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
    uint64_t* nv = (uint64_t*)g_bnet_ModDetails_dtor_pItem(newCap * 8);
    uint64_t* pos = nv + off;
    if (pos)
        *pos = 0;
    uint64_t* last = v[1];
    if ((uint64_t*)where == last) {
        uint64_t* s = v[0];
        size_t n = (s > last) ? 0 : (size_t)(((char*)last - (char*)s + 7) >> 3);
        uint64_t* d = nv;
        for (size_t i = 0; i != n; ++i)
            *d++ = *s++;
    } else {
        uint64_t* s = v[0];
        uint64_t* d = nv;
        size_t n = (s > (uint64_t*)where) ? 0 : (size_t)(((char*)where - (char*)s + 7) >> 3);
        if (n) {
            for (size_t i = 0; i != n; ++i)
                *d++ = *s++;
            last = v[1];
        }
        d = pos + 1;
        s = (uint64_t*)where;
        size_t m = ((uint64_t*)where > last) ? 0 : (size_t)(((char*)last - (char*)where + 7) >> 3);
        for (size_t i = 0; i != m; ++i)
            *d++ = *s++;
    }
    std_vector_Change_array_738b0((long long*)v, (long long)nv, newSize, newCap);
    return v[0] + off;
}
