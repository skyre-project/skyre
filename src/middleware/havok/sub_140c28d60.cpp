// name: hkpStorageMeshShape::hkpStorageMeshShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.622; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStorageMeshShape::hkpStorageMeshShape(hkFinishLoadedObjectFlag))
// sub_140c28d60 -- Havok class finish-loading constructor: base part sub_140c567d0(this, f), vptrs 0x141a10378 /
// +0x20 0x141a103f0; with f, refresh every 0x50-byte record of the array at +0x48 (count +0x50) from the matching
// source object in the pointer array at +0x80: +0 = src+0x10, +0x10 = src+0x20 or +0x30 (record byte +0x18 == 1 ?),
// +0x28 = src+0x40 or +0x60 (byte +0x19 == 1 ?), +0x38 = src+0x50. Returns this.
#include "types/hkpStorageMeshShape.h"
#include "types/hkpMeshShape.h"
#include "global_names.h"

namespace {
// Struct_140c28d60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c28d60_self {
    unsigned char _pad_0[0x20];
    char* hkpStorageMeshShapeVtbl;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c28d60_self) == 0x28, "Struct_140c28d60_self layout");
}

namespace {
// Struct_140c28d60_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c28d60_rec {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140c28d60_rec) == 0x40, "Struct_140c28d60_rec layout");
}

namespace {
// Struct_140c28d60_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c28d60_src {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    void* unk40;  // 40
    unsigned char _pad_48[0x8];
    void* unk50;  // 50
    unsigned char _pad_58[0x8];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_140c28d60_src) == 0x68, "Struct_140c28d60_src layout");
}
extern "C" char DAT_141a10378[], DAT_141a103f0[];
extern "C" hkpMeshShape* hkpMeshShape_ctor_567d0(hkpMeshShape* self, int f);  // 140c567d0

extern "C" char* sub_140c28d60(hkpStorageMeshShape* self, int f) {
    hkpMeshShape_ctor_567d0(self, f);
    *(char**)self = hkpStorageMeshShape_vftable;
    ((Struct_140c28d60_self*)self)->hkpStorageMeshShapeVtbl = hkpStorageMeshShape_vftable_20;
    if (f) {
        long long r = 0, s = 0;
        for (int i = 0; i < self->subparts.size; ++i, s += 8, r += 0x50) {
            Struct_140c28d60_rec* rec = (Struct_140c28d60_rec*)((char*)self->subparts.data + r);
            Struct_140c28d60_src* src = (Struct_140c28d60_src*)*(char**)((char*)self->storage.data + s);
            rec->unk00 = src->unk10;
            rec->unk10 = ((char*)rec)[0x18] == 1 ? src->unk20 : src->unk30;
            rec->unk28 = ((char*)rec)[0x19] == 1 ? src->unk40 : src->unk60;
            rec->unk38 = src->unk50;
        }
    }
    return (char*)self;
}
