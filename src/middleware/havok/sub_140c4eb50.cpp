// name: hkaSplineCompressedAnimation::write8  // src: FO4_PDB (order: between 140c4d5b0 and 140c4ec20; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 71, here 71)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    char* data;                         // +0x00
    int count;                          // +0x08
    unsigned cap;                       // +0x0C (masked with 0x3fffffff)
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// Append one byte to ArrData, growing when count reaches capacity; returns pointer to stored slot.
}  // namespace
extern "C" char* sub_140c4eb50(char byteValue /* src: GUESS (medium) */, ArrData* object /* src: GUESS (low) */) {
    if (object->count == (int)(object->cap & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 1);
    char* result = object->data + object->count;
    *result = byteValue;
    ++object->count;
    return result;
}
