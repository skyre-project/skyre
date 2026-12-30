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
    Struct_141613980_unk00* unk00;      // 00
    char unk08;                         // 08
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
    Struct_141613980_self_unk68* unk68;  // 68
    unsigned char _pad_70[0x10];
    float unk80;                        // 80
    float unk84;                        // 84
    float unk88;                        // 88
    int unk8C;                          // 8C
    unsigned int flags;                 // 90  src: GUESS (low)
    unsigned char unk94[0x8];           // 94
    float unk9C;                        // 9C
    unsigned char _pad_A0[0x30];
    Struct_141613980_sub1* unkD0;  // D0
    unsigned char _pad_D8[0x8];
    Struct_141613980_sub1* unkE0;  // E0
};
static_assert(sizeof(Struct_141613980_self) == 0xE8, "Struct_141613980_self layout");
}
extern "C" char DAT_141b59cc8[];

extern "C" void** sub_141613980(Struct_141613980_self* self /* src: GUESS (high) */) {
    float target = self->unk88 - 200.0f;  // src: GUESS (medium)
    long long byteSpan = self->unk68->unk60 - self->unk68->unk58;  // src: GUESS (low)
    unsigned long long steps = (unsigned long long)((byteSpan >> 3) - 1) >> 2;  // src: GUESS (low)
    float floor = (1.9f - (float)steps) * self->unk9C;  // src: GUESS (medium)
    if (target <= floor)
        target = floor;
    if (self->unk88 != target) {
        float oldValue = self->unk80;  // src: GUESS (medium)
        unsigned int flags = 0x3E4CCCCDu;  // src: GUESS (low)
        float newValue;  // src: GUESS (medium)
        if (oldValue == target) {
            flags = 0;
            newValue = target;
        } else {
            newValue = oldValue;
        }
        self->unk80 = newValue;
        (*(unsigned long long*)&self->unk94) = 0;
        self->unk84 = oldValue;
        self->unk88 = target;
        self->flags = flags;
        self->unk8C = 1;
    }
    Struct_141613980_sub1* sub1 = self->unkD0;  // src: GUESS (medium)
    bool flag = target > floor;  // src: GUESS (medium)
    if ((char*)sub1->unk00 == UI_Button3_vftable) {
        sub1->unk08 = flag;
    } else {
        (*(void (**)(void*, bool))(sub1->unk00)->unk28)(sub1, flag);
    }
    Struct_141613980_sub1* sub2 = self->unkE0;  // src: GUESS (medium)
    Struct_141613980_unk00* vtbl = sub2->unk00;  // src: GUESS (low)
    if ((char*)vtbl == UI_Button3_vftable) {
        sub2->unk08 = 1;
        return (void**)vtbl;  // src: GUESS (low)
    }
    return (*(void** (**)(void*, bool))vtbl->unk28)(sub2, true);
}
