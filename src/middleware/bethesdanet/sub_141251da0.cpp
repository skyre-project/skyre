// name: MovementAvoidBoxQuery::Read  // src: FO4_PDB (MovementAvoidBoxQuery::Read, exact hash of the masked bytes, unique on both sides)
// sub_141251da0: calls sub_1411b81e0(a1,a2), then vcalls a2->vt[1] on a1+0x30, a1+0x34, tail-calls on a1+0x38.
#include "types/PathingStreamLoadGame.h"

namespace {
// Struct_141251da0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141251da0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x4];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141251da0_a1) == 0x40, "Struct_141251da0_a1 layout");
}
extern "C" void BSPathingLocation_Read(void* self, PathingStreamLoadGame* aStream);  // 1411b81e0

extern "C" __int64 sub_141251da0(Struct_141251da0_a1* self /* src: GUESS (high) */, PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    BSPathingLocation_Read(self, arStream);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, (char*)&self->unk30);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, (char*)&self->unk34);
    return ((__int64 (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, (char*)&self->unk38);
}
