// name: bnet_Vector4_EmplaceReallocate  // src: GUESS (confidence: medium) (std::vector<4-byte value>::_Emplace_reallocate(where) with a zero element)
// Grows the vector (1.5x, at least size+1; size == max 0x3fffffffffffffff -> sub_141274320 length error), stores
// 0 at `where` in the new block, copies [begin,where) and [where,end) around it, adopts the block (sub_1414027d0).
// Returns the new element.
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" long long std_vector_Change_array_027d0(long long* self, long long elements, long long size, long long capacity);  // 1414027d0
extern "C" __declspec(noreturn) void std_vector_Xlen_74320();

namespace {
// copy loop with retail's count: (last - first + 3) / 4, 0 when first > last
__forceinline unsigned int* CopyRange(unsigned int* first, unsigned int* last, unsigned int* dest) {
    unsigned long long n = ((unsigned long long)((char*)last - (char*)first) + 3) >> 2;
    if (first > last)
        n = 0;
    for (unsigned long long i = 0; i != n; ++i)
        *dest++ = *first++;
    return dest;
}
}

extern "C" unsigned int* sub_1413f7060(long long* self, unsigned int* where) {
    unsigned int* begin = (unsigned int*)self[0];
    long long idx = ((char*)where - (char*)begin) >> 2;
    long long size = (self[1] - self[0]) >> 2;
    if (size == 0x3fffffffffffffffLL)
        std_vector_Xlen_74320();
    unsigned long long newSize = (unsigned long long)size + 1;
    unsigned long long cap = (self[2] - self[0]) >> 2;
    unsigned long long half = cap >> 1;
    unsigned long long newCap;
    if (cap > 0x3fffffffffffffffULL - half) {
        newCap = newSize;
    } else {
        newCap = half + cap;
        if (newCap < newSize)
            newCap = newSize;
    }
    unsigned int* buf = (unsigned int*)g_bnet_ModDetails_dtor_pItem(newCap * 4);
    long long off = idx * 4;
    unsigned int* elem = (unsigned int*)((char*)buf + off);
    if (elem)
        *elem = 0;
    if (where == (unsigned int*)self[1]) {
        CopyRange((unsigned int*)self[0], (unsigned int*)self[1], buf);
    } else {
        CopyRange((unsigned int*)self[0], where, buf);
        CopyRange(where, (unsigned int*)self[1], elem + 1);
    }
    std_vector_Change_array_027d0(self, (long long)buf, newSize, newCap);
    return (unsigned int*)((char*)self[0] + off);
}
