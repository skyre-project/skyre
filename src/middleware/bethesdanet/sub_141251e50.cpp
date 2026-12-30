// name: BSPathingSearchAreaRestrictions::Read  // src: FO4_PDB (BSPathingSearchAreaRestrictions::Read, exact hash of the masked bytes, unique on both sides)
// sub_141251e50: calls a2->vtbl[1](a2, a1+off) for off = 0,4,8,0xC; returns the last result (tail call)
#include "types/PathingStreamLoadGame.h"

namespace {
// Struct_141251e50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141251e50_a1 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141251e50_a1) == 0x10, "Struct_141251e50_a1 layout");
}
extern "C" long long sub_141251e50(Struct_141251e50_a1* self /* src: GUESS (medium) */, PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, self);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->unk04);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->unk08);
    return ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &self->unk0C);
}
