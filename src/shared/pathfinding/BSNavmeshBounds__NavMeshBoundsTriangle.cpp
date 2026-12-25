// BSNavmeshBounds__NavMeshBoundsTriangle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshBounds__NavMeshBoundsTriangle.h
#include "types/BSNavmeshBounds__NavMeshBoundsTriangle.h"
#include "types/BSPathingStreamWrite.h"
// sub_1411eca60: calls vtable slot +0x30 of a2 with a1, a1+2, then tail-calls with a1+4.
namespace {
// Struct_1411eca60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411eca60_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411eca60_unk00) == 0x38, "Struct_1411eca60_unk00 layout");
}
namespace {
// Struct_1411eca60_aStream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eca60_aStream {
    Struct_1411eca60_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1411eca60_aStream) == 0x8, "Struct_1411eca60_aStream layout");
}
typedef __int64 (*VSlot30)(void*, __int64);

// sub_1411eca60  name: BSNavmeshBounds::NavMeshBoundsTriangle::Read  // src: FO4_PDB (BSNavmeshBounds::NavMeshBoundsTriangle::Read, exact hash of the masked bytes, unique on both sides)
// sub_1411eca60: calls vtable slot +0x30 of a2 with a1, a1+2, then tail-calls with a1+4.
__int64 BSNavmeshBounds__NavMeshBoundsTriangle::Read(void* aStream__p) {
    SKD_FN(1411eca60);
    __int64 baseValue /* src: GUESS (low) */ = (__int64)this;
    Struct_1411eca60_aStream* aStream /* name src: FO4_PDB */ = (Struct_1411eca60_aStream*)aStream__p;
    Struct_1411eca60_aStream* obj = aStream;  // src: GUESS (medium)
    (*(VSlot30*)(obj->unk00)->unk30)(obj, baseValue);
    (*(VSlot30*)(obj->unk00)->unk30)(obj, baseValue + 2);
    return (*(VSlot30*)(obj->unk00)->unk30)(obj, baseValue + 4);
}

// sub_1411ecab0  name: BSNavmeshBounds::NavMeshBoundsTriangle::Write  // src: FO4_PDB (BSNavmeshBounds::NavMeshBoundsTriangle::Write, Diaphora partial match (Local affinity, ratio 0.901), agrees with candidate rank 1)
// sub_1411ecab0: dispatches three 16-bit values through vtable slot +0x30 of the object; returns the last result.
__int64 BSNavmeshBounds__NavMeshBoundsTriangle::Write(BSPathingStreamWrite* self /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1411ecab0);
    unsigned short* values /* src: GUESS (medium) */ = (unsigned short*)this;
    // Slot +0x30 is called three times with values[0..2]; no type headers are available for this object.
    (*(void (**)(void*, unsigned short))(*(char**)self + 0x30))(self, values[0]);
    (*(void (**)(void*, unsigned short))(*(char**)self + 0x30))(self, values[1]);
    return (*(__int64 (**)(void*, unsigned short))(*(char**)self + 0x30))(self, values[2]);
}
