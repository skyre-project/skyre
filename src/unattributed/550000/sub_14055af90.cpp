// name: ResetHolderSlots  // src: GUESS (confidence: low) (clears two holder slots and their counters, sets +0x78 to 1.0f, optionally releases and dispatches v)
#include "skd_ints.h"

namespace {
// Struct_14055af90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055af90_unk00 {
    unsigned char _pad_0[0x1E8];
    unsigned char unk1E8[0x8];  // 1E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14055af90_unk00) == 0x1F0, "Struct_14055af90_unk00 layout");
}
// sub_14055af90: conditional reset of two holder slots, sets +0x78 to 1.0f, optional virtual dispatch via +0x60.

namespace {
// Struct_14055af90_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055af90_owner {
    Struct_14055af90_unk00* unk00;  // 00
    unsigned char _pad_8[0x168];
    unsigned int unk170;  // 170
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_14055af90_owner) == 0x178, "Struct_14055af90_owner layout");
}

namespace {
// Struct_14055af90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055af90_self {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    void* unk48;  // 48
    unsigned char _pad_50[0x8];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x4];
    Struct_14055af90_owner* unk60;  // 60
    unsigned char _pad_68[0x8];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0x4];
    unsigned int unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14055af90_self) == 0x80, "Struct_14055af90_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" long long sub_14055af90(Struct_14055af90_self* self /* src: GUESS (medium) */, char doRelease /* src: GUESS (medium) */) {
    s64 result;
    // Release each holder only when asked to, but always clear its counter if it is set.
    if (self->unk30) {
        if (doRelease)
            BSTArrayHeapAllocator_Deallocate(&self->unk30);
        self->unk40 = 0;
    }
    if (self->unk48) {
        if (doRelease)
            BSTArrayHeapAllocator_Deallocate(&self->unk48);
        self->unk58 = 0;
    }
    self->unk78 = 0x3F800000u;  // 1.0f
    if (doRelease) {
        Struct_14055af90_owner* owner = self->unk60;  // src: GUESS (low)
        if (owner->unk170)
            return (*(long long (**)(void*, unsigned))(owner->unk00)->unk1E8)(owner, self->unk70);
    }
    return result;
}
