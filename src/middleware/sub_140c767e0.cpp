// name: hkBinaryPackfileWriter_WritePadding  // src: GUESS (confidence: medium) (Stack-buffered 0xFF-padded alignment fill; flushes via global allocator vtable slot +0x20)
// locals: src: GUESS (confidence: medium) (named from their use)
// Stack-buffered 0xFF-padded alignment fill; flushes via global allocator vtable slot +0x20.
#include <intrin.h>
#include "global_names.h"  // global names

struct ArrData {
    char* data;
    int size;
    int cap;
    char buf[40];
};

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c767e0(char* self, int alignment /* src: GUESS (low) */) {
    ArrData d;
    long long result = (*(long long (**)(char*))(*(char**)self + 0x40))(self);
    unsigned savedResult = result;
    int size = 0;
    d.cap = 0x80000020u;
    d.size = 0;
    d.data = d.buf;
    char* data = d.data;
    if (alignment > 0x20) {
        int reserveSize = alignment;
        if (alignment < 0x40)
            reserveSize = 0x40;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &d, reserveSize, 1);
        data = d.data;
        size = d.size;
    }
    int padBytes = alignment - size;
    char* padStart = data + size;
    if (padBytes > 0) {
        result = -1LL;
        __stosb((unsigned char*)padStart, 0xFF, padBytes);
        data = d.data;
    }
    d.size = alignment;
    if ((savedResult & (unsigned)(alignment - 1)) != 0) {
        result = (*(long long (**)(char*, char*, unsigned))(*(char**)self + 0x20))(
            self, data, alignment - (int)(savedResult & (unsigned)(alignment - 1)));
        data = d.data;
    }
    d.size = 0;
    if (d.cap >= 0)
        return (*(long long (**)(char*, char*, unsigned))(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(
            hkContainerHeapAllocator_s_alloc, data, (unsigned)d.cap & 0x3fffffffu);
    return result;
}
