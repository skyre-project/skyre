// name: TimedFadeState::Update  // src: GUESS (confidence: low) (steps a timer at +0x74 toward zero, resets state fields, forwards sign to child vfuncs)
// sub_1415fe6d0: clamp/ease float state at +0x74 toward 0 (or -200 offset), update fields, dispatch to child objects' vfuncs.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415fe6d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fe6d0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fe6d0_unk00) == 0x30, "Struct_1415fe6d0_unk00 layout");
}

namespace {
// Struct_1415fe6d0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe6d0_child {
    Struct_1415fe6d0_unk00* vtbl;      // 00  src: GUESS (medium)
    char isActive;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415fe6d0_child) == 0x10, "Struct_1415fe6d0_child layout");
}

namespace {
// Struct_1415fe6d0_child2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe6d0_child2 {
    void* unk00;                        // 00
    unsigned char negative;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415fe6d0_child2) == 0x10, "Struct_1415fe6d0_child2 layout");
}

namespace {
// Struct_1415fe6d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe6d0_self {
    unsigned char _pad_0[0x6C];
    float currentOffset;                        // 6C  src: GUESS (low)
    float startOffset;                        // 70  src: GUESS (medium)
    float targetOffset;                        // 74  src: GUESS (medium)
    unsigned int isAnimating;                 // 78  src: GUESS (low)
    unsigned int flags;                 // 7C  src: GUESS (low)
    unsigned long long unk80;           // 80
    unsigned char _pad_88[0x28];
    Struct_1415fe6d0_child* nextButton;  // B0  src: GUESS (low)
    unsigned char _pad_B8[0x8];
    Struct_1415fe6d0_child2* prevButton;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fe6d0_self) == 0xC8, "Struct_1415fe6d0_self layout");
}

extern "C" char DAT_141b59cc8[];
extern "C" float DAT_141b5bf54;
extern "C" float DAT_141b5bdf8;

typedef void** (*VFnRet)(void*, unsigned char);

extern "C" void** sub_1415fe6d0(Struct_1415fe6d0_self* self /* src: GUESS (medium) */, long long arg2 /* src: GUESS (low) */) {
    // Step the timer-like value at +0x74 toward zero, clamped at 0.
    float target = self->targetOffset + kFloat_200;  // src: GUESS (medium)
    if (target >= 0.0f)
        target = 0.0f;
    if (self->targetOffset != target) {
        // Shift the old timer value into the previous-value slot and reset the state block.
        float prevValue = self->currentOffset;  // src: GUESS (medium)
        unsigned flags = 0x3E4CCCCD;  // src: GUESS (low)
        float newValue = prevValue;  // src: GUESS (medium)
        if (prevValue == target) {
            flags = 0;
            newValue = target;
        }
        self->currentOffset = newValue;
        self->unk80 = 0;
        self->startOffset = prevValue;
        self->targetOffset = target;
        self->flags = flags;
        self->isAnimating = 1;
    }
    // Child at +0xb0: if it is the default vtable, flag it directly; otherwise call its vfunc.
    Struct_1415fe6d0_child* child = self->nextButton;  // src: GUESS (medium)
    if ((void**)child->vtbl == (void**)UI_Button3_vftable) {
        child->isActive = 1;
    } else {
        (*(void (**)(void*, unsigned char))(child->vtbl)->unk28)(child, 1);
    }
    // Child at +0xc0: forward the sign of the target value to its vfunc, or store it directly.
    Struct_1415fe6d0_child2* child2 = self->prevButton;  // src: GUESS (medium)
    void** ret = (void**)child2->unk00;  // src: GUESS (medium)
    unsigned char negative = !(target >= 0.0f);  // src: GUESS (medium)
    if (ret != (void**)UI_Button3_vftable)
        return ((VFnRet)ret[5])(child2, negative);
    child2->negative = negative;
    return ret;  // src: GUESS (low)
}
