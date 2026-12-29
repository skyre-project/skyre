// name: hkPointToPathConstraintCinfo::SaveBinary  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkPointToPathConstraintCinfo.h"

namespace {
// Struct_141103930_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141103930_rdi {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x4];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x40];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141103930_rdi) == 0x88, "Struct_141103930_rdi layout");
}

namespace {
// Struct_141103930_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141103930_a2 {
    unsigned char _pad_0[0x2A0];
    void* unk2A0;  // 2A0
};
static_assert(sizeof(Struct_141103930_a2) == 0x2A8, "Struct_141103930_a2 layout");
}

namespace {
// Struct_141103930_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141103930_rbx {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_141103930_rbx) == 0x20, "Struct_141103930_rbx layout");
}
extern "C" void hkConstraintCinfo_SaveBinary(void* self, void* serializer);  // 141091180

extern "C" int sub_141103930(hkPointToPathConstraintCinfo* self /* src: GUESS (medium) */, Struct_141103930_a2* stream /* src: GUESS (medium) */) {
    Struct_141103930_rdi* rdi = (Struct_141103930_rdi*)self->unk08;
    hkConstraintCinfo_SaveBinary(self, stream);
    Struct_141103930_rbx* rbx = (Struct_141103930_rbx*)stream->unk2A0;
    int componentSize = 4;
    int r = ((int (*)(void*, char*, unsigned int, int*, int))(rbx->unk18))(rbx, (char*)&rdi->unk38, 4, &componentSize, 1);
    componentSize = 1;
    rbx->unk08 += r;
    rbx = (Struct_141103930_rbx*)stream->unk2A0;
    r = ((int (*)(void*, char*, unsigned int, int*, int))(rbx->unk18))(rbx, (char*)&rdi->unk3C, 1, &componentSize, 1);
    componentSize = 0x40;
    rbx->unk08 += r;
    rbx = (Struct_141103930_rbx*)stream->unk2A0;
    r = ((int (*)(void*, char*, unsigned int, int*, int))(rbx->unk18))(rbx, (char*)&rdi->unk40, 0x40, &componentSize, 1);
    componentSize = 0x40;
    rbx->unk08 += r;
    rbx = (Struct_141103930_rbx*)stream->unk2A0;
    r = ((int (*)(void*, char*, unsigned int, int*, int))(rbx->unk18))(rbx, (char*)&rdi->unk80, 0x40, &componentSize, 1);
    rbx->unk08 += r;
    return r;
}
