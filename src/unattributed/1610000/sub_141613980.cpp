// name: CameraZoomState_Update  // src: GUESS (confidence: low) (clamps float target at +0x88 against a size-derived floor, starts an interpolation with timer and fl)
// Clamp/update float state at +0x80..+0x9C and dispatch bool setters on sub-objects +0xD0 / +0xE0.
#include "global_names.h"  // global names

namespace {
// Struct_141613980_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141613980_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141613980_unk00) == 0x30, "Struct_141613980_unk00 layout");
}

namespace {
// Struct_141613980_sub1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613980_sub1 {
    Struct_141613980_unk00* vtbl;      // 00  src: GUESS (medium)
    char isEnabled;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141613980_sub1) == 0x10, "Struct_141613980_sub1 layout");
}

namespace {
// Struct_141613980_self_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141613980_self::unk68; class not known)
struct Struct_141613980_self_unk68 {
    unsigned char _pad_0[0x58];
    long long unk58;                    // 58
    long long unk60;                    // 60
};
static_assert(sizeof(Struct_141613980_self_unk68) == 0x68, "Struct_141613980_self_unk68 layout");
}

namespace {
// Struct_141613980_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613980_self {
    unsigned char _pad_0[0x68];
    Struct_141613980_self_unk68* itemList;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x10];
    float scrollPosition;                        // 80  src: GUESS (medium)
    float scrollStart;                        // 84  src: GUESS (medium)
    float scrollTarget;                        // 88  src: GUESS (medium)
    int isAnimating;                          // 8C  src: GUESS (medium)
    unsigned int flags;                 // 90  src: GUESS (low)
    unsigned char animationTime[0x8];           // 94  src: GUESS (low)
    float rowHeight;                        // 9C  src: GUESS (low)
    unsigned char _pad_A0[0x30];
    Struct_141613980_sub1* nextButton;  // D0  src: GUESS (low)
    unsigned char _pad_D8[0x8];
    Struct_141613980_sub1* previousButton;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_141613980_self) == 0xE8, "Struct_141613980_self layout");
}
extern "C" char DAT_141b59cc8[];

extern "C" void** sub_141613980(Struct_141613980_self* self /* src: GUESS (high) */) {
    float target = self->scrollTarget - 200.0f;  // src: GUESS (medium)
    long long byteSpan = self->itemList->unk60 - self->itemList->unk58;  // src: GUESS (low)
    unsigned long long steps = (unsigned long long)((byteSpan >> 3) - 1) >> 2;  // src: GUESS (low)
    float floor = (1.9f - (float)steps) * self->rowHeight;  // src: GUESS (medium)
    if (target <= floor)
        target = floor;
    if (self->scrollTarget != target) {
        float oldValue = self->scrollPosition;  // src: GUESS (medium)
        unsigned int flags = 0x3E4CCCCDu;  // src: GUESS (low)
        float newValue;  // src: GUESS (medium)
        if (oldValue == target) {
            flags = 0;
            newValue = target;
        } else {
            newValue = oldValue;
        }
        self->scrollPosition = newValue;
        (*(unsigned long long*)&self->animationTime) = 0;
        self->scrollStart = oldValue;
        self->scrollTarget = target;
        self->flags = flags;
        self->isAnimating = 1;
    }
    Struct_141613980_sub1* sub1 = self->nextButton;  // src: GUESS (medium)
    bool flag = target > floor;  // src: GUESS (medium)
    if ((char*)sub1->vtbl == UI_Button3_vftable) {
        sub1->isEnabled = flag;
    } else {
        (*(void (**)(void*, bool))(sub1->vtbl)->unk28)(sub1, flag);
    }
    Struct_141613980_sub1* sub2 = self->previousButton;  // src: GUESS (medium)
    Struct_141613980_unk00* vtbl = sub2->vtbl;  // src: GUESS (low)
    if ((char*)vtbl == UI_Button3_vftable) {
        sub2->isEnabled = 1;
        return (void**)vtbl;  // src: GUESS (low)
    }
    return (*(void** (**)(void*, bool))vtbl->unk28)(sub2, true);
}
