// name: TimedValueBlend::Update  // src: GUESS (confidence: low) (accumulates a delta into a clamped float at +0x88, resets a transition state on change, then notifie)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141613ab0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141613ab0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141613ab0_unk00) == 0x30, "Struct_141613ab0_unk00 layout");
}

namespace {
// Struct_141613ab0_innerObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613ab0_innerObj {
    Struct_141613ab0_unk00* vtbl;      // 00  src: GUESS (medium)
    char isActive;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141613ab0_innerObj) == 0x10, "Struct_141613ab0_innerObj layout");
}

namespace {
// Struct_141613ab0_ownerObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613ab0_ownerObj {
    void* unk00;                        // 00
    unsigned char isActive;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141613ab0_ownerObj) == 0x10, "Struct_141613ab0_ownerObj layout");
}

namespace {
// Struct_141613ab0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613ab0_self {
    unsigned char _pad_0[0x80];
    float resetValue;                        // 80  src: GUESS (medium)
    float startOffset;                        // 84  src: GUESS (medium)
    float targetOffset;                        // 88  src: GUESS (medium)
    int isAnimating;                          // 8C  src: GUESS (low)
    int stateFlag;                          // 90  src: GUESS (low)
    unsigned char unk94[0x8];           // 94
    unsigned char _pad_9C[0x34];
    Struct_141613ab0_innerObj* innerObj;  // D0  src: GUESS (low)
    unsigned char _pad_D8[0x8];
    Struct_141613ab0_ownerObj* ownerObj;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_141613ab0_self) == 0xE8, "Struct_141613ab0_self layout");
}

extern "C" char DAT_141b59cc8[];
extern "C" float DAT_141b5bf54;
extern "C" float DAT_141b5bdf8;

extern "C" void** sub_141613ab0(Struct_141613ab0_self* self /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */) {
    float clampedValue = self->targetOffset + kFloat_200;  // src: GUESS (medium)
    if (clampedValue >= 0.0f)
        clampedValue = 0.0f;
    if (self->targetOffset != clampedValue) {
        // value changed: reset the transition state
        float oldValue = self->resetValue;  // src: GUESS (medium)
        int stateFlag = 0x3E4CCCCD;  // src: GUESS (low)
        float resetValue;  // src: GUESS (low)
        if (oldValue == clampedValue) {
            stateFlag = 0;
            resetValue = clampedValue;
        } else {
            resetValue = self->resetValue;
        }
        self->resetValue = resetValue;
        (*(unsigned long long*)&self->unk94) = 0;
        self->startOffset = oldValue;
        self->targetOffset = clampedValue;
        self->stateFlag = stateFlag;
        self->isAnimating = 1;
    }
    Struct_141613ab0_innerObj* innerObj = self->innerObj;  // src: GUESS (low)
    if ((char*)innerObj->vtbl == UI_Button3_vftable) {
        innerObj->isActive = 1;
    } else {
        (*(void (**)(void*, unsigned char))(innerObj->vtbl)->unk28)(innerObj, 1);
    }
    Struct_141613ab0_ownerObj* ownerObj = self->ownerObj;  // src: GUESS (low)
    void** vtable = (void**)ownerObj->unk00;  // src: GUESS (medium)
    unsigned char flag = !(clampedValue >= 0.0f) ? 1 : 0;  // src: GUESS (medium)
    if ((void**)ownerObj->unk00 != (void**)UI_Button3_vftable)
        return (void**)((void* (*)(void*, unsigned char))vtable[5])(ownerObj, flag);
    ownerObj->isActive = flag;
    return vtable;  // src: GUESS (low)
}
