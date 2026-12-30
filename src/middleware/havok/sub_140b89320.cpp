// name: hkpConstraintSolverSetup::calcBufferSize  // src: HAVOK_SDK (matching code (stage callgraph, score 0.914))
// sub_140b89320: init 0xc8-byte stack context, call sub_140b893d0, conditionally vcall DAT_1420bce08 +0x20 with size (v10&0x3fffffff)*8.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" long long hkpConstraintSolverSetup_calcBufferOffsetsForSolve(void* island, unsigned int edx, unsigned int r8, void* out);  // 140b893d0
extern "C" char DAT_1420bce08[];

namespace {
struct Ctx {
    char pad0[0x0c];
    int v4;
    int v5;
    long long v6;
    long long v7;
    char pad1[0x88 - 0x28];
    long long v8;
    int v9;
    int v10;
    long long v11;
    int v12;
    long long v13;
    int v14;
    long long v15;
    short v16;
};
}

struct Opaque_140b89320_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b89320(Opaque_140b89320_a1* island /* src: GUESS (medium) */) {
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
    long long result = hkpConstraintSolverSetup_calcBufferOffsetsForSolve(island, 0, 0, &c);
    unsigned int resCount = result;
    if (c.v10 >= 0) {
        unsigned int sz = ((unsigned int)c.v10 & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)c.v8, sz);
        return resCount;
    }
    return result;
}
