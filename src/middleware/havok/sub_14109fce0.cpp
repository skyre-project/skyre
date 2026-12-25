// name: hkHingeConstraintCinfo::SaveBinary  // src: LE_MAP (?SaveBinary@hkHingeConstraintCinfo@@UAEXAAVNiStream@@@Z, matched by vtable slot 0x3 of hkHingeConstraintCinfo)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14109fce0: calls sub_141091180, then two indirect buffer calls via a2->0x2a0, accumulating counts into +8.
#include "types/hkHingeConstraintCinfo.h"

namespace {
// Struct_14109fce0_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109fce0_rdi {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x40];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109fce0_rdi) == 0x78, "Struct_14109fce0_rdi layout");
}

namespace {
// Struct_14109fce0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109fce0_a2 {
    unsigned char _pad_0[0x2A0];
    char* unk2A0;  // 2A0
};
static_assert(sizeof(Struct_14109fce0_a2) == 0x2A8, "Struct_14109fce0_a2 layout");
}

namespace {
// Struct_14109fce0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109fce0_rbx {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14109fce0_rbx) == 0x20, "Struct_14109fce0_rbx layout");
}
extern "C" void hkConstraintCinfo_SaveBinary(void* a, void* b);  // 141091180

extern "C" long long sub_14109fce0(hkHingeConstraintCinfo* self /* src: GUESS (medium) */, Struct_14109fce0_a2* stream /* src: GUESS (medium) */) {
    hkConstraintCinfo_SaveBinary(self, stream);
    Struct_14109fce0_rdi* rdi = (Struct_14109fce0_rdi*)self->unk08;
    Struct_14109fce0_rbx* rbx = (Struct_14109fce0_rbx*)stream->unk2A0;
    int componentSize = 0x40;
    int bytesWritten = ((long long (*)(char*, char*, long long, int*, int))rbx->unk18)((char*)rbx, (char*)&rdi->unk30, 0x40, &componentSize, 1);
    componentSize = 0x40;
    rbx->unk08 += bytesWritten;
    rbx = (Struct_14109fce0_rbx*)stream->unk2A0;
    long long r = ((long long (*)(char*, char*, long long, int*, int))rbx->unk18)((char*)rbx, (char*)&rdi->unk70, 0x40, &componentSize, 1);
    rbx->unk08 += (int)r;
    return r;
}
