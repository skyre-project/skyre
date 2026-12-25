// name: bhkRagdollController::ReleaseBuffers  // src: GUESS (confidence: medium) (frees three growable arrays at +0x20/+0x30/+0x40)
// Releases three growable buffers at +0x20/+0x30/+0x40 and resets their count/capacity fields.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14107ac40_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107ac40_self;

extern "C" char DAT_1420bce08[];

namespace {
typedef void* (*FreeFn)(void*, void*, unsigned int);

// No bhkRagdollController fields are known at these offsets, so the object stays char*.
__forceinline void release_block(
    char* self,  // src: GUESS (high)
    int cntOff,  // src: GUESS (high)
    int capOff,  // src: GUESS (high)
    int ptrOff) {  // src: GUESS (high)
    *(int*)(self + cntOff) = 0;
    int cap = *(int*)(self + capOff);  // src: GUESS (high)
    if (cap >= 0) {
        // Capacity's high bit flags an external buffer; the low 30 bits count 16-byte entries.
        unsigned int sz = (cap & 0x3fffffff) << 4;  // src: GUESS (high)
        (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, *(void**)(self + ptrOff), sz);
    }
    *(void**)(self + ptrOff) = 0;
    *(int*)(self + capOff) = 0x80000000;
}
}

extern "C" void sub_14107ac40(Opaque_14107ac40_self* self /* src: GUESS (medium) */) {
    try {
        release_block((char*)self, 0x48, 0x4c, 0x40);
        release_block((char*)self, 0x38, 0x3c, 0x30);
        release_block((char*)self, 0x28, 0x2c, 0x20);
    } catch (...) {
        throw;
    }
}
