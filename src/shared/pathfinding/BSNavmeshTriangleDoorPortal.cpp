// BSNavmeshTriangleDoorPortal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshTriangleDoorPortal.h
#include "types/BSNavmeshTriangleDoorPortal.h"
#include <stdint.h>
#include "types/PathingStreamMasterFileRead.h"
namespace {
// Struct_1411ebc40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmeshTriangleDoorPortal at the same offsets
struct Struct_1411ebc40_self {
    void* door;                        // 00
    unsigned short owningTriangleIndex;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411ebc40_self) == 0x10, "Struct_1411ebc40_self layout");
}
struct BSPathingStreamRead;
namespace {
// Struct_1411ebcb0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ebcb0_owner {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411ebcb0_owner) == 0x10, "Struct_1411ebcb0_owner layout");
}
extern "C" char sub_1411eb040(BSPathingStreamRead* a2, void* a1);
// sub_1411ebc10 -- navmesh triangle/edge reference is valid: u32 @+0 nonzero and u16 @+4 != 0xFFFF.
namespace {
// Struct_1411ebc10_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ebc10_ref {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1411ebc10_ref) == 0x8, "Struct_1411ebc10_ref layout");
}

// sub_1411ebc40  name: BSNavmeshTriangleDoorPortal::Write  // src: FO4_PDB (BSNavmeshTriangleDoorPortal::Write, exact hash of the masked bytes, unique on both sides)
// sub_1411ebc40: serializes a 16-bit field at +0x8 and an optional polymorphic object at +0x0 to a stream
void BSNavmeshTriangleDoorPortal::Write(void* stream) {
    SKD_FN(1411ebc40);
    Struct_1411ebc40_self* self = (Struct_1411ebc40_self*)this;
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
    Struct_1411ebcb0_owner* owner /* src: GUESS (low) */ = (Struct_1411ebcb0_owner*)this;
    // Virtual slot 0x30 (vf6) on host, passed the embedded subobject at owner+8.
    ((void (*)(PathingStreamMasterFileRead*, char*))(*(PathingStreamMasterFileRead_vtbl**)(arStream))->DoRead_6)(arStream, (char*)&owner->unk08);
    return sub_1411eb040(arStream, owner);
}

// sub_1411ebc10  name: BSNavmeshTriangleDoorPortal::IsValid  // src: FO4_PDB (?IsValid@BSNavmeshTriangleDoorPortal@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 2.5 above the next one)
// sub_1411ebc10 -- navmesh triangle/edge reference is valid: u32 @+0 nonzero and u16 @+4 != 0xFFFF.
bool BSNavmeshTriangleDoorPortal::IsValid() {
    SKD_FN(1411ebc10);
    const Struct_1411ebc10_ref* ref /* src: GUESS (medium) */ = (const Struct_1411ebc10_ref*)this;
    // @+0 holds a nonzero id, @+4 a u16 index where 0xFFFF means unset
    return (const unsigned int)ref->unk00 && (const unsigned short)ref->unk04 != 0xffff;
}
