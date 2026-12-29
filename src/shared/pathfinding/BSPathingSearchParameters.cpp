// BSPathingSearchParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingSearchParameters.h
#include "types/BSPathingSearchParameters.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
namespace {
// Struct_141244c40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141244c40_self {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141244c40_self) == 0x10, "Struct_141244c40_self layout");
}
namespace {
// Struct_141244ca0_fields: a record only this function uses, as far as it is known; src: SHAPE (used as BSPathingSearchParameters by the code it comes from or goes to, field names from there)
struct Struct_141244ca0_fields {
    unsigned char _pad_0[0x4];
    unsigned char tangentSmoothingFactor[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char retryCount[0x2];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0A[0x6];           // 0A  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141244ca0_fields) == 0x10, "Struct_141244ca0_fields layout");
}

// sub_141244c40  name: BSPathingSearchParameters::Write  // src: FO4_PDB (BSPathingSearchParameters::Write, Diaphora partial match (Local affinity, ratio 0.919), agrees with candidate rank 1)
// sub_141244c40: calls two float vfuncs (slot 1) and two uint16 vfuncs (slot 6) on a2 using fields of a1; tail-jumps the last.
long long BSPathingSearchParameters::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141244c40);
    Struct_141244c40_self* request /* src: GUESS (medium) */ = (Struct_141244c40_self*)this;
    Struct_141244c40_self* self = request;
    float goalX = self->unk00;  // src: GUESS (low)
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, goalX);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, self->unk04);
    ((void (*)(void*, unsigned short))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_6)(arStream, self->unk08);
    return ((long long (*)(void*, unsigned short))(*(PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_6)(arStream, self->unk0A);
}

// sub_141244ca0  name: BSPathingSearchParameters::Read  // src: FO4_PDB (BSPathingSearchParameters::Read, exact hash of the masked bytes, unique on both sides)
// sub_141244ca0: vtable dispatch on a2 over a1 fields at +0,+4,+8,+0xA (last call tail-jumped)
__int64 BSPathingSearchParameters::Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141244ca0);
    Struct_141244ca0_fields* fields /* src: GUESS (low) */ = (Struct_141244ca0_fields*)this;
    PathingStreamLoadGame* obj = arStream;  // src: GUESS (medium) local alias of the dispatch target
    // Slots 0x08 (vf1) and 0x30 (vf6) have no typed signature in the header, so the raw dispatch is kept.
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)obj)->DoRead_1)(obj, (char*)fields);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)obj)->DoRead_1)(obj, (char*)&fields->tangentSmoothingFactor);
    obj->DoRead_6(&fields->retryCount);
    return obj->DoRead_6(&fields->unk0A);
}
