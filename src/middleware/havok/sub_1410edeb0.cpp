// name: hkLiquidAction::applyAction  // src: HAVOK_SDK (vtable slot 0x3 of hkLiquidAction, declared by hkpAction: void applyAction(hkStepInfo* stepInfo))
#include "types/hkStepInfo.h"
#include "types/hkLiquidAction.h"
#include <intrin.h>

namespace {
// Struct_1410edeb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410edeb0_self {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410edeb0_self) == 0x48, "Struct_1410edeb0_self layout");
}

namespace {
// Struct_1410edeb0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410edeb0_v1 {
    unsigned char _pad_0[0x150];
    char* unk150;  // 150
    unsigned char _pad_158[0x48];
    unsigned char centerOfMass[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410edeb0_v1) == 0x1A8, "Struct_1410edeb0_v1 layout");
}

extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410edeb0(hkLiquidAction* self, hkStepInfo* arg) {
    Struct_1410edeb0_v1* entityRec = (Struct_1410edeb0_v1*)self->entity;
    float f = arg->deltaTime;
    __m128 posVec = _mm_loadu_ps((float*)&entityRec->centerOfMass);
    hkpEntity_Activate((char*)entityRec);
    (*(void (**)(void*, float, void*, void*))(entityRec->unk150 + 0xb0))(&entityRec->unk150, f, ((Struct_1410edeb0_self*)self)->unk40, &posVec);
}
