// name: hkGeometryUtility::createGeometryFromPlaneEquations  // src: LE_MAP (?createGeometryFromPlaneEquations@hkGeometryUtility@@SAXABV?$hkArray@VhkVector4@@UhkContainerHeapAllocator@@@@AAUhkGeometry@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1411133d0: gather list via sub_1411286c0, copy/merge into a2 or zero a2 header, free owned buffer via vtable+0x20.
#include "types/hkGeometry.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411133d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411133d0_a2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411133d0_a2) == 0x20, "Struct_1411133d0_a2 layout");
}
extern "C" void* KeepVerticesOfHull(void* self, void* out);  // 1411286c0
extern "C" void** hkGeometryUtility_CreateGeometryFromHull(void* src, void* dst);  // 1411132b0
extern "C" char DAT_1420bce08[];

namespace {
struct Buf {
    unsigned int* p;
    int n;
    int cap;
};
}

struct Opaque_1411133d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1411133d0(Opaque_1411133d0_a1* planeEquationsIn /* name src: FO4_PDB */, hkGeometry* geometryOut /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    Buf b;
    b.cap = 0x80000000u;
    b.p = nullptr;
    b.n = 0;
    void* result = KeepVerticesOfHull(planeEquationsIn, &b);
    if (b.n <= 0) {
        geometryOut->triangles.size = 0;
        geometryOut->vertices.size = 0;
    } else {
        Buf hullBuf;
        hullBuf.n = b.n;
        hullBuf.p = b.p;
        hullBuf.cap = 0x10;
        result = hkGeometryUtility_CreateGeometryFromHull(&hullBuf, geometryOut);
    }
    b.n = 0;
    if (b.cap >= 0) {
        return (void**)((void* (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, b.p, ((unsigned)b.cap & 0x3fffffffu) << 4);
    }
    return (void**)result;
}
