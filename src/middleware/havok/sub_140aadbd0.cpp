// name: hkStringBuf::split  // src: HAVOK_SDK (similar code, object vote 0.761, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkStringBuf::split(int,hkArray<char const *,hkContainerTempAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Appends *a1 and each NUL-terminated suffix found by sub_140aad7a0 to an array; returns final count.
#include "types/hkStringBuf.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    __int64* data;
    int count;
    unsigned int cap;
};

extern "C" char DAT_1420bce00[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int FindCharInRange(__int64* buf, char ch, int start, int end);  // 140aad7a0

}  // namespace
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140aadbd0(hkStringBuf* self, char sep, ArrData* bits) {
    __int64 data = (long long)self->string.data;
    unsigned int count;
    int i;
    int searchFrom = 0;
    __int64 partStart;
    if (bits->count == (int)(bits->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, bits, 8);
    bits->data[bits->count++] = data;
    count = bits->count;
    for (i = FindCharInRange((__int64*)self, sep, 0, 0x7FFFFFFF); i >= 0; i = FindCharInRange((__int64*)self, sep, searchFrom, 0x7FFFFFFF)) {
        searchFrom = i + 1;
        *(char*)(i + (long long)self->string.data) = 0;
        partStart = (long long)self->string.data + i + 1;
        if (bits->count == (int)(bits->cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, bits, 8);
        bits->data[bits->count++] = partStart;
        count = bits->count;
    }
    return count;
}
