// name: hkpShapeShrinker::shrinkByConvexRadius  // src: LE_MAP (?shrinkByConvexRadius@hkpShapeShrinker@@SAPAVhkpShape@@PAV2@PAV?$hkArray@UShapePair@hkpShapeShrinker@@UhkContainerHeapAllocator@@@@VhkBool@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410c3b30: resolve-or-release helper; forwards to sub_1410c4be0, else fills an out-slot and dispatches vtbl+0x20 on DAT_1420bce08.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void* crt_shrinkShape(void* a, void* b, long long);  // 1410c4be0
extern "C" char DAT_1420bce08[];

namespace {
struct Slot {
    long long v4;
    volatile int v5;
    volatile int v6;
};
}

struct Opaque_1410c3b30_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_1410c3b30(Opaque_1410c3b30_a1* shape /* src: GUESS (medium) */, void* doneShapes, long long optimize) {
    if (doneShapes)
        return crt_shrinkShape(shape, doneShapes, optimize);
    Slot s;
    s.v4 = 0;
    s.v5 = 0;
    s.v6 = (int)0x80000000u;
    void* result = crt_shrinkShape(shape, &s.v4, optimize);
    s.v5 = 0;
    if (s.v6 >= 0) {
        unsigned n = ((unsigned)s.v6 & 0x3fffffffu) << 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)s.v4, n);
    }
    return result;
}
