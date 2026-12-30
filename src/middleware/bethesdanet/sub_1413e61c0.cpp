// name: bnet_Vector16_EmplaceReallocate  // src: GUESS (confidence: medium) (std::vector<16-byte POD>::_Emplace_reallocate(where, const T&))
// Grows the vector (1.5x, at least size+1; size == 0x0fffffffffffffff -> sub_1413e78b0 length error), stores the
// 16-byte *val at `where` in the new block, copies [begin,where) and [where,end) around it, adopts the block
// (sub_1413e7760). Returns the new element.
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_vector_bnet_StringView_Change_array(void** self, char* newBuffer, unsigned long long size, unsigned long long capacity);  // 1413e7760
extern "C" __declspec(noreturn) void std_vector_Xlen_e78b0();

namespace {
__forceinline void CopyRange(const long long* first, const long long* last, long long* dest) {
    for (; first != last; first += 2, dest += 2) {
        dest[0] = first[0];
        dest[1] = first[1];
    }
}
}

extern "C" char* sub_1413e61c0(long long* self, long long* where, const long long* val) {
    unsigned long long byteOff = (char*)where - (char*)self[0];
    long long size = (self[1] - self[0]) >> 4;
    if (size == 0x0fffffffffffffffLL)
        std_vector_Xlen_e78b0();
    unsigned long long newSize = (unsigned long long)size + 1;
    unsigned long long cap = (self[2] - self[0]) >> 4;
    unsigned long long half = cap >> 1;
    unsigned long long newCap;
    if (cap > 0x0fffffffffffffffULL - half) {
        newCap = newSize;
    } else {
        newCap = half + cap;
        if (newCap < newSize)
            newCap = newSize;
    }
    char* buf = (char*)g_bnet_ModDetails_dtor_pItem(newCap << 4);
    unsigned long long off = byteOff & ~0xfULL;
    long long* elem = (long long*)(buf + off);
    elem[0] = val[0];
    elem[1] = val[1];
    if (where == (long long*)self[1]) {
        CopyRange((long long*)self[0], (long long*)self[1], (long long*)buf);
    } else {
        CopyRange((long long*)self[0], where, (long long*)buf);
        CopyRange(where, (long long*)self[1], elem + 2);
    }
    std_vector_bnet_StringView_Change_array((void**)self, buf, newSize, newCap);
    return (char*)self[0] + off;
}
