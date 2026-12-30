// name: BSPathBuilder::BSPathBuilder  // src: GUESS (confidence: medium) (Calls a base initializer, copies a 3-dword vector into +0x38..0x40, zeroes state fields, returns thi)
// sub_141203cd0: call sub_1411b6600(this,a2), copy 3 dwords from a3 into this+0x38..0x40, clear +0x30 (qword) and +0x2b (byte), return this.
#include "types/Struct_1411b6ab0.h"
#include "types/Struct_1411b6600.h"

namespace {
// Struct_141203cd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141203cd0_self {
    unsigned char _pad_0[0x2B];
    unsigned char unk2B;  // 2B
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141203cd0_self) == 0x48, "Struct_141203cd0_self layout");
}
extern "C" void BSPathingLocation_ctor_b6600(Struct_1411b6600* self, void* a2);

extern "C" Struct_1411b6600* sub_141203cd0(Struct_1411b6600* self /* src: GUESS (high) */, Struct_1411b6ab0* arLocation /* name src: FO4_PDB */, unsigned int* arTangent /* name src: FO4_PDB */) {
    BSPathingLocation_ctor_b6600(self, arLocation);  // src: GUESS (low)
    // three dwords copied from src into the 0x38..0x40 block
    self->tangentX = arTangent[0];
    self->tangentY = arTangent[1];
    self->tangentZ = arTangent[2];
    // reset the qword at +0x30 and the flag byte at +0x2B
    self->actionAtNode = 0;
    self->clientData = 0;
    return self;  // src: GUESS (low)
}
