// name: UIScrollBar::UpdateScrollPosition  // src: GUESS (confidence: low) (clamps float at +0x74 against element-count-derived upper limit, sets blend state, toggles UI_Button)
// sub_1415fe5b0: clamp/update float state at +0x74 and dispatch UI_Button3 virtuals on +0xB0/+0xC0
#include "global_names.h"  // global names

namespace {
// Struct_1415fe5b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fe5b0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fe5b0_unk00) == 0x30, "Struct_1415fe5b0_unk00 layout");
}

namespace {
// Struct_1415fe5b0_button3A: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe5b0_button3A {
    Struct_1415fe5b0_unk00* unk00;      // 00
    bool active;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415fe5b0_button3A) == 0x10, "Struct_1415fe5b0_button3A layout");
}

namespace {
// Struct_1415fe5b0_button3B: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe5b0_button3B {
    void* unk00;                        // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415fe5b0_button3B) == 0x10, "Struct_1415fe5b0_button3B layout");
}

namespace {
// Struct_1415fe5b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe5b0_self {
    unsigned char _pad_0[0x6C];
    float prev;                        // 6C  src: GUESS (low)
    float unk70;                        // 70
    float unk74;                        // 74
    int unk78;                          // 78
    float blend;                        // 7C  src: GUESS (low)
    long long unk80;                    // 80
    float unk88;                        // 88
    unsigned char _pad_8C[0xC];
    long long unk98;                    // 98
    long long unkA0;                    // A0
    unsigned char _pad_A8[0x8];
    Struct_1415fe5b0_button3A* unkB0;  // B0
    unsigned char _pad_B8[0x8];
    Struct_1415fe5b0_button3B* unkC0;  // C0
    unsigned char _pad_C8[0x28];
    int unkF0;  // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1415fe5b0_self) == 0xF8, "Struct_1415fe5b0_self layout");
}
extern "C" char DAT_141b59cc8[];
extern "C" void** sub_1415fe5b0(Struct_1415fe5b0_self* self /* src: GUESS (high) */, __int64 unusedArg /* src: GUESS (low) */) {
    float clampedTarget = self->unk74 - 200.0f;  // src: GUESS (medium)
    __int64 elementCount = (self->unkA0 - self->unk98) >> 2;  // src: GUESS (medium)
    float countF = elementCount;  // src: GUESS (medium)
    // unsigned fixup for negative 64-bit counts
    if (elementCount < 0) countF = countF + 1.8446744e19f;
    float shortfall = (float)self->unkF0 - countF;  // src: GUESS (medium)
    float upperLimit = (2.3f - shortfall) * self->unk88;  // src: GUESS (medium)
    if (!(clampedTarget > upperLimit)) clampedTarget = upperLimit;
    if (self->unk74 != clampedTarget) {
        float prevValue = self->prev;  // src: GUESS (medium)
        float blend;  // src: GUESS (low)
        float storedPrev;  // src: GUESS (low)
        if (prevValue == clampedTarget) {
            blend = 0.0f;
            storedPrev = clampedTarget;
        } else {
            blend = 0.2f;
            storedPrev = prevValue;
        }
        self->prev = storedPrev;
        self->unk80 = 0;
        self->unk70 = prevValue;
        self->unk74 = clampedTarget;
        self->blend = blend;
        self->unk78 = 1;
    }
    Struct_1415fe5b0_button3A* button3A = self->unkB0;  // src: GUESS (medium)
    bool active = clampedTarget > upperLimit;  // src: GUESS (medium)
    if ((char*)button3A->unk00 == UI_Button3_vftable) {
        button3A->active = active;
    } else {
        (*(void (**)(void*, bool))(button3A->unk00)->unk28)(button3A, active);
    }
    Struct_1415fe5b0_button3B* button3B = self->unkC0;  // src: GUESS (medium)
    void** vtbl = (void**)button3B->unk00;  // src: GUESS (medium)
    void** result = vtbl;
    if ((char*)button3B->unk00 == UI_Button3_vftable) {
        button3B->unk08 = 1;
    } else {
        return ((void** (*)(void*, bool))result[5])(button3B, true);
    }
    return result;
}
