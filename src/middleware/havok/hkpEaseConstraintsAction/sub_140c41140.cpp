// name: hkpEaseConstraintsAction::restoreLimits  // src: GUESS (confidence: medium) (for ragdoll and limited hinge constraints copies the stored limits back; SetEaseTime calls it)
// sub_140c41140: loop over object array, probe vfunc+0x58, copy int fields from *a2 by running index (cases 2 and 7).
#include "types/hkpConstraintData.h"

namespace {
// Struct_140c41140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41140_a1 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41140_a1) == 0xC, "Struct_140c41140_a1 layout");
}

namespace {
// Struct_140c41140_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41140_p {
    unsigned char _pad_0[0x18];
    char* constraintData;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c41140_p) == 0x20, "Struct_140c41140_p layout");
}

namespace {
// Struct_140c41140_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41140_v7 {
    void* unk00;  // 00
    unsigned char _pad_8[0xE0];
    int unkE8;                          // E8
    int unkEC;                          // EC
    unsigned char _pad_F0[0x44];
    int unk134;                         // 134
    int unk138;                         // 138
    unsigned char _pad_13C[0x10];
    int unk14C;  // 14C
    unsigned char _pad_150[0xC];
    int unk15C;                         // 15C
    int unk160;                         // 160
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_140c41140_v7) == 0x168, "Struct_140c41140_v7 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c41140(Struct_140c41140_a1* pairs /* src: GUESS (medium) */, long long* indexBuf /* src: GUESS (medium) */) {
    int ebx = 0;
    int esi = 0;
    if (pairs->count > 0) {
        long long r14 = 0;
        do {
            Struct_140c41140_p* p = (Struct_140c41140_p*)*(char**)((char*)*(char**)pairs + r14);
            Struct_140c41140_v7* constraintData = (Struct_140c41140_v7*)p->constraintData;
            int r = ((hkpConstraintData*)constraintData)->getType();
            if (r == 2) {
                constraintData->unkEC = ((int*)(*indexBuf))[ebx];
                ebx++;
                constraintData->unkE8 = ((int*)(*indexBuf))[ebx];
                ebx++;
            } else if (r == 7) {
                constraintData->unk14C = ((int*)(*indexBuf))[ebx];
                ebx++;
                constraintData->unk160 = ((int*)(*indexBuf))[ebx];
                ebx++;
                constraintData->unk15C = ((int*)(*indexBuf))[ebx];
                ebx++;
                constraintData->unk138 = ((int*)(*indexBuf))[ebx];
                ebx++;
                constraintData->unk134 = ((int*)(*indexBuf))[ebx];
                ebx++;
            }
            esi++;
            r14 += 8;
        } while (esi < pairs->count);
    }
}
