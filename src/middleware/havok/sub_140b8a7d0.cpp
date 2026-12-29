// name: hkpConstraintSolverSetup_InitAndFreeResources  // src: GUESS (confidence: low) (makes an empty solver resource record on the stack, runs sub_140b893d0 on it and frees its array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8a7d0: init 0xC2-byte context, call sub_140b893d0 to fill it, then vcall slot 4 on DAT_1420bce08 if flags >= 0.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" int hkpConstraintSolverSetup_calcBufferOffsetsForSolve(void* island, int buffer, int a3, void* ctx);  // 140b893d0
extern "C" char DAT_1420bce08[];

namespace {
struct Ctx {
    char v3[12];                        // 0x00
    int v4;                             // 0x0C
    int v5;                             // 0x10
    long long v6;                       // 0x18
    long long v7;                       // 0x20
    char pad0[0x60];
    void* v8;                           // 0x88
    int v9;                             // 0x90
    int v10;                            // 0x94
    long long v11;                      // 0x98
    int v12;                            // 0xA0
    long long v13;                      // 0xA8
    int v14;                            // 0xB0
    long long v15;                      // 0xB8
    short v16;                          // 0xC0
};
}

struct Opaque_140b8a7d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned sub_140b8a7d0(Opaque_140b8a7d0_a1* object /* src: GUESS (low) */) {
    Ctx c;
    c.v4 = 1;
    c.v6 = 0;
    c.v7 = 0;
    c.v5 = 1;
    c.v8 = 0;
    c.v9 = 0;
    c.v10 = 0x80000000;
    c.v11 = 0;
    c.v12 = 0;
    c.v13 = 0;
    c.v14 = 0;
    c.v15 = 0;
    c.v16 = 0;
    unsigned bufferSize = hkpConstraintSolverSetup_calcBufferOffsetsForSolve(object, 0, 0, &c);
    if (c.v10 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(c.v8, (unsigned)((c.v10 & 0x3fffffff) << 3));
        return bufferSize;
    }
    return bufferSize;
}
