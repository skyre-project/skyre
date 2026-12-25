// name: MovementAvoidBoxQuery::Write  // src: FO4_PDB (MovementAvoidBoxQuery::Write, grow rv6 G1)
// sub_141251d50: calls sub_1411b8320(self,out), then out->vslot8 with self's three floats (0x30,0x34,0x38); tail-returns the last
#include "types/PathingStreamSaveGame.h"

namespace {
// Struct_141251d50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141251d50_self {
    unsigned char _pad_0[0x30];
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
};
static_assert(sizeof(Struct_141251d50_self) == 0x3C, "Struct_141251d50_self layout");
}
extern "C" void BSPathingLocation_Write(void* a, PathingStreamSaveGame* b);  // 1411b8320

extern "C" __int64 sub_141251d50(Struct_141251d50_self* self, PathingStreamSaveGame* out) {
    BSPathingLocation_Write(self, out);
    ((__int64 (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(out))->DoWrite_1)(out, self->unk30);
    ((__int64 (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(out))->DoWrite_1)(out, self->unk34);
    return ((__int64 (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(out))->DoWrite_1)(out, self->unk38);
}
