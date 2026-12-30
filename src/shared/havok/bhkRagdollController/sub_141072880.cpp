#include "skd_ints.h"

namespace {
// Struct_141072880_entryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141072880_entryRef {
    unsigned char _pad_0[0xD0];
    char* ctrl;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_141072880_entryRef) == 0xD8, "Struct_141072880_entryRef layout");
}
// name: bhkRagdollController::SetConstraintMotorParams  // src: GUESS (confidence: low) (iterates entry list at +0x50 and writes two floats into constraint sub-objects gated by state byte, )
// sub_141072880: for each entry in this->+0x50 list, query type and write two floats into matching sub-objects.

namespace {
// Struct_141072880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141072880_self {
    unsigned char _pad_0[0x50];
    void* entryList;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_141072880_self) == 0x58, "Struct_141072880_self layout");
}

namespace {
// Struct_141072880_ctrl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141072880_ctrl {
    unsigned char _pad_0[0x10];
    unsigned char motorType;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    float unk18;                        // 18
    float unk1C;                        // 1C
};
static_assert(sizeof(Struct_141072880_ctrl) == 0x20, "Struct_141072880_ctrl layout");
}

namespace {
// Struct_141072880_entryList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141072880_entryList {
    unsigned char _pad_0[0x20];
    void* constraints;                        // 20  src: GUESS (medium)
    int constraintCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141072880_entryList) == 0x30, "Struct_141072880_entryList layout");
}
extern "C" unsigned long long hkpRagdollConstraintData_getTwistMotor(void* entry /* src: GUESS (medium) */);  // 140b657e0
extern "C" unsigned long long hkpRagdollConstraintData_getPlaneMotor(void* entry /* src: GUESS (medium) */);  // 140b65800
extern "C" unsigned long long hkpRagdollConstraintData_getConeMotor(void* entry /* src: GUESS (medium) */);  // 140b65830

// Writes the two floats into the sub-object at +0x18 / +0x1C, but only when its state byte at +0x10 is 1..3.
extern "C" void sub_141072880(Struct_141072880_self* self /* src: GUESS (medium) */, float valueAt1C /* src: GUESS (low) */, float valueAt18 /* src: GUESS (low) */) {
    Struct_141072880_entryList* entryList = (Struct_141072880_entryList*)self->entryList;  // src: GUESS (low)
    if (entryList) {
        int index = 0;  // src: GUESS (low)
        if (entryList->constraintCount > 0) {
            u64 byteOffset = 0;  // src: GUESS (low)
            do {
                Struct_141072880_entryRef* entryRef = (Struct_141072880_entryRef*)*(char**)(*(char**)((char*)entryList->constraints + byteOffset) + 0x18);  // src: GUESS (low)
                int typeId = (*(int (**)(void*))(*(char**)entryRef + 0x58))(entryRef);  // src: GUESS (low)
                if (typeId == 2) {
                    Struct_141072880_ctrl* ctrl = (Struct_141072880_ctrl*)entryRef->ctrl;  // src: GUESS (medium)
                    if (ctrl && (unsigned char)(ctrl->motorType - 1) <= 2u) {
                        ctrl->unk18 = valueAt18;
                        ctrl->unk1C = valueAt1C;
                    }
                } else if (typeId == 7) {
                    // Type 7 holds three sub-objects, each written with the same rule.
                    Struct_141072880_ctrl* subA = (Struct_141072880_ctrl*)hkpRagdollConstraintData_getTwistMotor(entryRef);  // src: GUESS (medium)
                    if (subA && (unsigned char)(subA->motorType - 1) <= 2u) {
                        subA->unk18 = valueAt18;
                        subA->unk1C = valueAt1C;
                    }
                    Struct_141072880_ctrl* subB = (Struct_141072880_ctrl*)hkpRagdollConstraintData_getPlaneMotor(entryRef);  // src: GUESS (medium)
                    if (subB && (unsigned char)(subB->motorType - 1) <= 2u) {
                        subB->unk18 = valueAt18;
                        subB->unk1C = valueAt1C;
                    }
                    Struct_141072880_ctrl* subC = (Struct_141072880_ctrl*)hkpRagdollConstraintData_getConeMotor(entryRef);  // src: GUESS (medium)
                    if (subC) {
                        if ((unsigned char)(subC->motorType - 1) <= 2u) {
                            subC->unk18 = valueAt18;
                            subC->unk1C = valueAt1C;
                        }
                    }
                }
                ++index;
                byteOffset += 8;
            } while (index < entryList->constraintCount);
        }
    }
}
