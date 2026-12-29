// name: bnet_VectorChar_EmplaceReallocate  // src: GUESS (confidence: medium) (std::vector<char>::_Emplace_reallocate(where, const char&))
// Grows the vector (1.5x, at least size+1; size == 0x7fffffffffffffff -> sub_141274120 length error), stores *val
// at `where` in the new block, copies [begin,where) and [where,end) around it, adopts the block (sub_14128d780).
// Returns the new element.
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" long long std_vector_char_Change_array(long long* vector, long long items, long long size, long long capacity);  // 14128d780
extern "C" __declspec(noreturn) void std_vector_Xlen_74120();

namespace {
// copy loop with retail's count: last - first, 0 when first > last
__forceinline void CopyRange(const char* first, const char* last, char* dest) {
    unsigned long long n = last - first;
    if (first > last)
        n = 0;
    for (unsigned long long i = 0; i != n; ++i)
        dest[i] = first[i];
}
}

extern "C" char* sub_1413ddc30(long long* self, char* where, const char* val) {
    long long idx = where - (char*)self[0];
    long long size = self[1] - self[0];
    if (size == 0x7fffffffffffffffLL)
        std_vector_Xlen_74120();
    unsigned long long newSize = (unsigned long long)size + 1;
    unsigned long long cap = self[2] - self[0];
    unsigned long long half = cap >> 1;
    unsigned long long newCap;
    if (cap > 0x7fffffffffffffffULL - half) {
        newCap = newSize;
    } else {
        newCap = half + cap;
        if (newCap < newSize)
            newCap = newSize;
    }
    char* buf = (char*)g_bnet_ModDetails_dtor_pItem(newCap);
    buf[idx] = *val;
    if (where == (char*)self[1]) {
        CopyRange((char*)self[0], (char*)self[1], buf);
    } else {
        CopyRange((char*)self[0], where, buf);
        CopyRange(where, (char*)self[1], buf + idx + 1);
    }
    std_vector_char_Change_array(self, (long long)buf, newSize, newCap);
    return (char*)self[0] + idx;
}
