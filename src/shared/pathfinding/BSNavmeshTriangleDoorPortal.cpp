// BSNavmeshTriangleDoorPortal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshTriangleDoorPortal.h
#include "types/BSNavmeshTriangleDoorPortal.h"
#include <stdint.h>
#include "types/PathingStreamMasterFileRead.h"
#include "types/_nested.h"
struct BSPathingStreamRead;
extern "C" char sub_1411eb040(BSPathingStreamRead* self, void* outPtr);
// sub_1411ebc10 -- navmesh triangle/edge reference is valid: u32 @+0 nonzero and u16 @+4 != 0xFFFF.

// sub_1411ebc40  name: BSNavmeshTriangleDoorPortal::Write  // src: FO4_PDB (BSNavmeshTriangleDoorPortal::Write, exact hash of the masked bytes, unique on both sides)
// sub_1411ebc40: serializes a 16-bit field at +0x8 and an optional polymorphic object at +0x0 to a stream
void BSNavmeshTriangleDoorPortal::Write(void* stream) {
    SKD_FN(1411ebc40);
    clib::BSNavmeshTriangleDoorPortal* self = (clib::BSNavmeshTriangleDoorPortal*)this;
    (*(void (**)(void*, uint16_t))(*(char**)stream + 0x30))(stream, self->owningTriangleIndex);
    void* child = self->door;
    if (child) {
        uint32_t type = (*(uint32_t (**)(void*))(*(char**)child + 0x8))(child);
        (*(void (**)(void*, uint32_t))(*(char**)stream + 0x20))(stream, type);
        void* c = self->door;
        (*(void (**)(void*, void*))(*(char**)c + 0x18))(c, stream);
    } else {
        (*(void (**)(void*, uint32_t))(*(char**)stream + 0x20))(stream, 0);
    }
}

// sub_1411ebcb0  name: BSNavmeshTriangleDoorPortal::Read  // src: FO4_PDB (BSNavmeshTriangleDoorPortal::Read, Diaphora partial match (Local affinity, ratio 0.802), agrees with candidate rank 1)
// sub_1411ebcb0: vtable slot 0x30 call on a2 with a1+8, then tail-call sub_1411eb040(a2, a1)
char BSNavmeshTriangleDoorPortal::Read(PathingStreamMasterFileRead* arStream /* name src: FO4_PDB */) {
    SKD_FN(1411ebcb0);
    // Virtual slot 0x30 (vf6) on host, passed the embedded subobject at owner+8.
    ((void (*)(PathingStreamMasterFileRead*, char*))(*(PathingStreamMasterFileRead_vtbl**)(arStream))->DoRead_6)(arStream, (char*)&this->owningTriangleIndex);
    return sub_1411eb040(arStream, this);
}

// sub_1411ebc10  name: BSNavmeshTriangleDoorPortal::IsValid  // src: FO4_PDB (?IsValid@BSNavmeshTriangleDoorPortal@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 2.5 above the next one)
// sub_1411ebc10 -- navmesh triangle/edge reference is valid: u32 @+0 nonzero and u16 @+4 != 0xFFFF.
// body: MUDCRAB (skyrim_shared/pathfinding/NavmeshPortal11ebc10.cpp)
bool BSNavmeshTriangleDoorPortal::IsValid() {
    SKD_FN(1411ebc10);
    // @+0 holds a nonzero id, @+4 a u16 index where 0xFFFF means unset
    bool valid = true;
    if (this->navMeshId == 0) {
        valid = false;
    } else if ((unsigned short)this->triangle == 0xffff) {
        valid = false;
    }
    return valid;
}
