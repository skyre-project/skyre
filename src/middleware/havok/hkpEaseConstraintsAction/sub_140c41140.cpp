// name: hkpEaseConstraintsAction::restoreLimits  // src: GUESS (confidence: medium) (for ragdoll and limited hinge constraints copies the stored limits back; SetEaseTime calls it)
// sub_140c41140: loop over object array, probe vfunc+0x58, copy int fields from *a2 by running index (cases 2 and 7).
#include "types/hkpConstraintData.h"

namespace {
// Struct_140c41140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41140_a1 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140c41140_a1) == 0xC, "Struct_140c41140_a1 layout");
}

namespace {
// Struct_140c41140_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41140_p {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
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
extern "C" void sub_140c41140(Struct_140c41140_a1* a1, long long* a2) {
    int ebx = 0;
    int esi = 0;
    if (a1->unk08 > 0) {
        long long r14 = 0;
        do {
            Struct_140c41140_p* p = (Struct_140c41140_p*)*(char**)((char*)*(char**)a1 + r14);
            Struct_140c41140_v7* v7 = (Struct_140c41140_v7*)p->unk18;
            int r = ((hkpConstraintData*)v7)->getType();
            if (r == 2) {
                v7->unkEC = ((int*)(*a2))[ebx];
                ebx++;
                v7->unkE8 = ((int*)(*a2))[ebx];
                ebx++;
            } else if (r == 7) {
                v7->unk14C = ((int*)(*a2))[ebx];
                ebx++;
                v7->unk160 = ((int*)(*a2))[ebx];
                ebx++;
                v7->unk15C = ((int*)(*a2))[ebx];
                ebx++;
                v7->unk138 = ((int*)(*a2))[ebx];
                ebx++;
                v7->unk134 = ((int*)(*a2))[ebx];
                ebx++;
            }
            esi++;
            r14 += 8;
        } while (esi < a1->unk08);
    }
}
