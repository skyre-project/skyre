// name: hkStringPtr::printf  // src: LE_MAP (?printf@hkStringPtr@@QAAXPBDZZ, matched by call graph: the one unmatched callee of a matched caller)
// Variadic printf-style append: size-probe loop with buffer growth, then copy-out and vfunc+0x20 flush.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData {
    char* data;
    int size;
    unsigned cap;
};

extern "C" void* DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkString_vsnprintf(char* buf, int n, const char* fmt, char* ap);  // 140aa5810
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0

namespace {
struct Local {
    ArrData d;
    char inl[0x100];
};
}

struct Opaque_140aa7870_self;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140aa7870(Opaque_140aa7870_self* self, const char* fmt, ...) {
    Local L;
    char* ap = (char*)&fmt + 8;
    int written = 0;
    int grownCap = 0;
    __int64 result = 0;
    L.d.size = 0;
    L.d.data = L.inl;
    L.d.cap = 0x800000ffu;
    for (;;) {
        int capacity;
        for (;;) {
            capacity = L.d.cap & 0x3fffffffu;
            written = hkString_vsnprintf(L.d.data, capacity, fmt, ap);
            if (written >= 0)
                break;
            grownCap = 2 * (int)(L.d.cap & 0x3fffffffu);
            if ((int)(L.d.cap & 0x3fffffffu) < grownCap)
                goto grow;
        }
        if (written < capacity)
            break;
        if ((int)(L.d.cap & 0x3fffffffu) < written) {
            if (written < 2 * (int)(L.d.cap & 0x3fffffffu))
                written = 2 * (int)(L.d.cap & 0x3fffffffu);
            grownCap = written;
        grow:
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &L.d, grownCap, 1);
        }
    }
    hkStringPtr_ctor_a77f0(self, L.d.data);
    result = (__int64)hkStringPtr_ctor_a77f0(self, L.d.data);
    L.d.size = 0;
    if ((int)L.d.cap >= 0)
        return (*(__int64 (**)(void*, void*, int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, L.d.data, L.d.cap & 0x3fffffffu);
    return result;
}
