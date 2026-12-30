// name: hkGeomConvexHullBuilder::buildPlaneEquations  // src: HAVOK_SDK (between matched neighbours of the same object 0.871; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkBool hkGeomConvexHullBuilder::buildPlaneEquations(hkGeomConvexHullTolerances const &,hkGeomHull &,hkArray<hkVector4,hkContainerHeapAllocator> const &,hkArray<hkVector4,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141118b10: init 16-byte block, call sub_141119ac0 to fill it, then free data via DAT_1420bce08 vtbl+0x20 if owned; returns a1.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct hkGeomHull;  // src: HAVOK_SDK (no layout known, the code only passes it on)
extern "C" char DAT_1420bce08[];
extern "C" void hkGeomConvexHullBuilder_computePlanes(void*, int, int, int, void*, void*, void*, void*);  // 141119ac0

struct Opaque_141118b10_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool* sub_141118b10(bool* tolerances, hkGeomHull* hull, long long usedVertices, long long planarPlaneEquationOut, Opaque_141118b10_a5* isPlanarOut) {
    struct Blk {
        void* data;
        int v8;
        int v9;
    };
    Blk blk;
    void* planeOut;
    union {
        void* scratchSlot;
        char v10_room[0x10];
    };  // stackobj: retail no stack arg in that slot; sub_141119ac0 touches 0x10 through it
    blk.data = 0;
    blk.v8 = 0;
    blk.v9 = 0x80000000u;
    hkGeomConvexHullBuilder_computePlanes(&planeOut, (long long)hull, usedVertices, planarPlaneEquationOut, &scratchSlot, tolerances, isPlanarOut, &blk);
    blk.v8 = 0;
    if (blk.v9 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(blk.data, 0x30u * ((unsigned int)blk.v9 & 0x3FFFFFFFu));
    return tolerances;
}
