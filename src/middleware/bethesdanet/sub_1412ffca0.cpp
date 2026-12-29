// name: bnet_Vector8_EmplaceReallocate  // src: GUESS (confidence: medium) (std::vector<8-byte value>::_Emplace_reallocate(where, const T&))
// Grows the vector (1.5x, at least size+1; size == max 0x1fffffffffffffff -> sub_141301350 length error), stores
// *val at `where` in the new block, copies [begin,where) and [where,end) around it, adopts the block
// (sub_141301200). Returns the new element.
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" long long std_vector_Change_array_01200(long long* vector, long long items, long long size, long long capacity);  // 141301200
extern "C" __declspec(noreturn) void std_vector_Xlen_01350();

namespace {
// copy loop with retail's count: (last - first + 7) / 8, 0 when first > last
__forceinline void CopyRange(unsigned long long* first, unsigned long long* last, unsigned long long* dest) {
    unsigned long long n = ((unsigned long long)((char*)last - (char*)first) + 7) >> 3;
    if (first > last)
        n = 0;
    for (unsigned long long i = 0; i != n; ++i)
        *dest++ = *first++;
}
}

extern "C" unsigned long long* sub_1412ffca0(long long* self, unsigned long long* where, const unsigned long long* val) {
    long long idx = ((char*)where - (char*)self[0]) >> 3;
    long long size = (self[1] - self[0]) >> 3;
    if (size == 0x1fffffffffffffffLL)
        std_vector_Xlen_01350();
    unsigned long long newSize = (unsigned long long)size + 1;
    unsigned long long cap = (self[2] - self[0]) >> 3;
    unsigned long long half = cap >> 1;
    unsigned long long newCap;
    if (cap > 0x1fffffffffffffffULL - half) {
        newCap = newSize;
    } else {
        newCap = half + cap;
        if (newCap < newSize)
            newCap = newSize;
    }
    unsigned long long* buf = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(newCap * 8);
    buf[idx] = *val;
    if (where == (unsigned long long*)self[1]) {
        CopyRange((unsigned long long*)self[0], (unsigned long long*)self[1], buf);
    } else {
        CopyRange((unsigned long long*)self[0], where, buf);
        CopyRange(where, (unsigned long long*)self[1], buf + idx + 1);
    }
    std_vector_Change_array_01200(self, (long long)buf, newSize, newCap);
    return (unsigned long long*)self[0] + idx;
}
