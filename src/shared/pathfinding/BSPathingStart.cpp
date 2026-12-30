// BSPathingStart: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingStart.h
#include "types/BSPathingStart.h"
#include "types/PathingStreamSaveGame.h"
#include "types/Struct_1411b81e0.h"
#include "types/PathingStreamLoadGame.h"
struct BSPathingStreamWrite;
namespace {
// Struct_141244820_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141244820_self {
    unsigned char _pad_0[0x30];
    float scale;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141244820_self) == 0x38, "Struct_141244820_self layout");
}
extern "C" void BSPathingLocation_Write(void* a, BSPathingStreamWrite* b);
struct BSPathingStreamRead;
namespace {
// Struct_141244860_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141244860_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141244860_self) == 0x38, "Struct_141244860_self layout");
}
extern "C" long long BSPathingLocation_Read(void* self, BSPathingStreamRead* obj);

// sub_141244820  name: BSPathingStart::Write  // src: FO4_PDB (BSPathingStart::Write, Diaphora partial match (Same low complexity and names, ratio 0.848), agrees with candidate rank 1)
long long BSPathingStart::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141244820);
    Struct_141244820_self* self /* src: GUESS (medium) */ = (Struct_141244820_self*)this;
    BSPathingLocation_Write(self, arStream);
    float scale = self->scale;  // src: GUESS (low) (float at self+0x30, passed to vf1)
    return ((long long (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, scale);
}

// sub_141244860  name: BSPathingStart::Read  // src: FO4_PDB (BSPathingStart::Read, exact hash of the masked bytes, unique on both sides)
// Calls sub_1411b81e0(this, obj), then tail-dispatches obj->vtbl[1](obj, this+0x30).
long long BSPathingStart::Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141244860);
    Struct_1411b81e0* self /* src: GUESS (medium) */ = (Struct_1411b81e0*)this;
    BSPathingLocation_Read(self, arStream);
    return ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, ((Struct_141244860_self*)self)->unk30);
}
