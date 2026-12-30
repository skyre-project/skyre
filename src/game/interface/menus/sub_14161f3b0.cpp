// name: UI_Menu::RefreshIdDisplay  // src: GUESS (confidence: low) (formats id with "%lld" into a button via SetText, then recomputes and pushes slider values to a chil)
// Formats a 64-bit id, forwards it to a child, recomputes slider values and stores them into the child (vfunc slot 8 unless UI_image3).
#include "global_names.h"  // global names
struct UI_Button3;

namespace {
// Struct_14161f3b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161f3b0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161f3b0_unk00) == 0x48, "Struct_14161f3b0_unk00 layout");
}

namespace {
// Struct_14161f3b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161f3b0_child {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x40];
    unsigned char unk58[0x18];          // 58  src: SHAPE (embedded object: address only)
    unsigned long long unk70;           // 70
    unsigned char unk78[0x18];          // 78  src: SHAPE (embedded object: address only)
    unsigned long long unk90;           // 90
    unsigned char unk98[0x48];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_14161f3b0_child) == 0xE8, "Struct_14161f3b0_child layout");
}

namespace {
struct Struct_14161f3b0_target;
}
namespace {
// Struct_14161f3b0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f3b0_owner {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x58];
    Struct_14161f3b0_target* unk70;  // 70
};
static_assert(sizeof(Struct_14161f3b0_owner) == 0x78, "Struct_14161f3b0_owner layout");
}

namespace {
// Struct_14161f3b0_self_unk70: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14161f3b0_self::unk70; class not known)
struct Struct_14161f3b0_self_unk70 {
    unsigned char _pad_0[0x68];
    Struct_14161f3b0_child* unk68;  // 68
};
static_assert(sizeof(Struct_14161f3b0_self_unk70) == 0x70, "Struct_14161f3b0_self_unk70 layout");
}

namespace {
// Struct_14161f3b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f3b0_self {
    unsigned char _pad_0[0x68];
    float unk68;  // 68
    unsigned char _pad_6C[0x4];
    Struct_14161f3b0_self_unk70* unk70;  // 70
};
static_assert(sizeof(Struct_14161f3b0_self) == 0x78, "Struct_14161f3b0_self layout");
}

namespace {
// Struct_14161f3b0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f3b0_target {
    Struct_14161f3b0_unk00* unk00;  // 00
    unsigned char _pad_8[0x4];
    float sliderMin;                        // 0C  src: GUESS (low)
    unsigned int unk10;                 // 10
    float unk14;                        // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14161f3b0_target) == 0x20, "Struct_14161f3b0_target layout");
}
struct TC;
extern "C" char DAT_141b59880[];
extern "C" void* DAT_14369ade0;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" void UI_Button3_SetText(UI_Button3* self, const char* text);  // 1415f2210

extern "C" void** sub_14161f3b0(Struct_14161f3b0_self* self /* src: GUESS (high) */, long long id /* src: GUESS (medium) */) {
    char text[0x80];  // src: GUESS (high) formatted id buffer
    float sliders[4];  // src: GUESS (medium) slider min/max/step values
    float outA_s[2];  // sub_141182970 writes two floats (src: GUESS (low))
    float& outA = outA_s[0];  // src: GUESS (low) first output value
    float outB_s[2];  // sub_141182970 writes two floats (src: GUESS (low))
    float& outB = outB_s[0];  // src: GUESS (low) second output value
    float value;  // src: GUESS (medium) value stored into self+0x68
    crt_sprintf_s_18990(text, 0x80, "%lld", id);
    UI_Button3_SetText((UI_Button3*)self->unk70, text);
    Struct_14161f3b0_child* child = self->unk70->unk68;  // src: GUESS (medium) child object
    float range = child->unk14 - child->unk0C;  // src: GUESS (medium) range span
    if (child->unkE0) {
        // Inline-or-heap string: a capacity of 0x10 or more means the pointer is heap-allocated.
        char* name = (char*)&child->unk78;  // src: GUESS (low) inline-or-heap string
        if (child->unk90 >= 0x10)
            name = *(char**)name;
        MeasureTextExtent(g_pGFxDrawTextManager, outA_s, name, range, &child->unk98);  // src: GUESS (low)
        value = outA;
    } else {
        // Same inline-or-heap string check, using the alternate layout offsets.
        char* name = (char*)&child->unk58;  // src: GUESS (low) inline-or-heap string
        if (child->unk70 >= 0x10)
            name = *(char**)name;
        MeasureTextExtent(g_pGFxDrawTextManager, outB_s, name, range, &child->unk98);  // src: GUESS (low)
        value = outB;
    }
    Struct_14161f3b0_owner* owner = (Struct_14161f3b0_owner*)self->unk70;  // src: GUESS (medium) owner of the child
    self->unk68 = value;
    Struct_14161f3b0_target* target = owner->unk70;  // src: GUESS (medium) slider target
    float rest = (owner->unk14 - owner->unk0C) - value;  // src: GUESS (medium) remaining span
    sliders[1] = 5.0f;
    sliders[3] = 75.0f;
    float sliderMin = rest - 95.0f;  // src: GUESS (medium) slider lower bound
    sliders[0] = sliderMin;
    sliders[2] = sliderMin + 70.0f;
    void** vtbl = (void**)target->unk00;  // src: GUESS (high) object vtable pointer
    // Targets with a non-default vtable get the slider update through virtual slot 8.
    if ((char*)vtbl != UI_image3_vftable)
        return (*(void** (**)(void*, void*))(target->unk00)->unk40)(target, sliders);
    // Default vtable: write the slider range fields directly.
    target->sliderMin = sliderMin;
    target->unk14 = sliderMin + 70.0f;
    target->unk10 = 0x40A00000u;
    target->unk18 = 0x42960000u;
    return vtbl;  // src: GUESS (low)
}
