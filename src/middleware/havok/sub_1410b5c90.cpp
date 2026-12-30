// name: hkBallAndSocketConstraintCinfo::SaveBinary  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410b5c90: calls sub_141091180, then two virtual calls on a2->[0x2a0] accumulating results into +8.
#include "types/hkBallAndSocketConstraintCinfo.h"

namespace {
// Struct_1410b5c90_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b5c90_v4 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b5c90_v4) == 0x48, "Struct_1410b5c90_v4 layout");
}

namespace {
// Struct_1410b5c90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b5c90_a2 {
    unsigned char _pad_0[0x2A0];
    char* secondStream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b5c90_a2) == 0x2A8, "Struct_1410b5c90_a2 layout");
}

namespace {
// Struct_1410b5c90_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b5c90_v5 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1410b5c90_v5) == 0x20, "Struct_1410b5c90_v5 layout");
}
extern "C" void hkConstraintCinfo_SaveBinary(void* self, void* serializer);  // 141091180

extern "C" int sub_1410b5c90(hkBallAndSocketConstraintCinfo* self /* src: GUESS (medium) */, Struct_1410b5c90_a2* stream /* src: GUESS (medium) */) {
    hkConstraintCinfo_SaveBinary(self, stream);
    Struct_1410b5c90_v4* unk08 = (Struct_1410b5c90_v4*)self->unk08;
    Struct_1410b5c90_v5* unk2A0 = (Struct_1410b5c90_v5*)stream->secondStream;
    int componentSize = 0x10;
    int bytesWritten = (((int (*)(void*, void*, int, int*, int))unk2A0->unk18))(unk2A0, (char*)&unk08->unk30, 0x10, &componentSize, 1);
    componentSize = 0x10;
    unk2A0->unk08 += bytesWritten;
    Struct_1410b5c90_v5* secondStream = (Struct_1410b5c90_v5*)stream->secondStream;
    int result = (((int (*)(void*, void*, int, int*, int))secondStream->unk18))(secondStream, (char*)&unk08->unk40, 0x10, &componentSize, 1);
    secondStream->unk08 += result;
    return result;
}
