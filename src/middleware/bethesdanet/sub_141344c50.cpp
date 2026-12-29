// name: bnet_Vector4_EmplaceReallocateValue  // src: GUESS (confidence: medium) (std::vector<4-byte value>::_Emplace_reallocate(where, const T&))
// Grows the vector (1.5x, at least size+1; size == max 0x3fffffffffffffff -> sub_141348e80 length error), stores
// *val at `where` in the new block, copies [begin,where) and [where,end) around it, adopts the block
// (sub_141348950). Returns the new element.
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* std_vector_Change_array_48950(void** self, void* items, long long size, long long capacity);  // 141348950
extern "C" __declspec(noreturn) void std_vector_Xlen_48e80();

namespace {
// copy loop with retail's count: (last - first + 3) / 4, 0 when first > last
__forceinline void CopyRange(unsigned int* first, unsigned int* last, unsigned int* dest) {
    unsigned long long n = ((unsigned long long)((char*)last - (char*)first) + 3) >> 2;
    if (first > last)
        n = 0;
    for (unsigned long long i = 0; i != n; ++i)
        *dest++ = *first++;
}
}

extern "C" unsigned int* sub_141344c50(long long* self, unsigned int* where, const unsigned int* val) {
    long long idx = ((char*)where - (char*)self[0]) >> 2;
    long long size = (self[1] - self[0]) >> 2;
    if (size == 0x3fffffffffffffffLL)
        std_vector_Xlen_48e80();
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
    buf[idx] = *val;
    if (where == (unsigned int*)self[1]) {
        CopyRange((unsigned int*)self[0], (unsigned int*)self[1], buf);
    } else {
        CopyRange((unsigned int*)self[0], where, buf);
        CopyRange(where, (unsigned int*)self[1], buf + idx + 1);
    }
    std_vector_Change_array_48950((void**)self, buf, newSize, newCap);
    return (unsigned int*)self[0] + idx;
}
