// name: hkTrackerLayoutCalculator::getHandler  // src: HAVOK_SDK (between matched neighbours of the same object 0.627, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkTrackerLayoutHandler * hkTrackerLayoutCalculator::getHandler(hkSubString const &)const)
// Builds a 128-byte-stack string from a2[0..2) range, interns it via sub_140ab5ab0, then flushes the temp buffer via vtable slot 4 if owned.
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerLayoutHandler.h"
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTrackerLayoutHandler* sub_140ac25a0(hkTrackerLayoutCalculator* self /* src: GUESS (high) */, int* name /* name src: FO4_PDB */) {
    struct Tmp {
        char* p;
        int n;
        int cap;
        char buf[128];
    };
    Tmp t;
    int nameLen = name[2] - name[0];
    char* v4 = t.buf;
    t.p = t.buf;
    t.n = 0;
    t.cap = 0x80000080;
    if (nameLen + 1 > 0x80) {
        int newCap = nameLen + 1;
        if (nameLen + 1 < 0x100)
            newCap = 0x100;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&t.p, newCap, 1);
        v4 = t.p;
    }
    char* src = *(char**)name;
    t.n = nameLen + 1;
    hkString_memCpy(v4, src, (char*)(size_t)(unsigned)nameLen);
    t.p[nameLen] = 0;
    void* r = hkCachedHashMap_getWithDefault(&self->handlers, t.p, nullptr);
    t.n = 0;
    if (t.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(t.p, (unsigned)(t.cap & 0x3FFFFFFF));
        return (hkTrackerLayoutHandler*)r;
    }
    return (hkTrackerLayoutHandler*)r;
}
