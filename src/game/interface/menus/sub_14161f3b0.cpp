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
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char text[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long textCapacity;           // 70  src: GUESS (medium)
    unsigned char upperText[0x18];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long upperTextCapacity;           // 90  src: GUESS (medium)
    unsigned char textStyle[0x48];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isUpperCase;                // E0  src: GUESS (medium)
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
    float left;  // 0C  src: GUESS (low) (field of UI_Button3)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (low) (field of UI_Button3)
    unsigned char _pad_18[0x58];
    Struct_14161f3b0_target* image;  // 70  src: GUESS (low)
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
    float textWidth;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    Struct_14161f3b0_self_unk70* button;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161f3b0_self) == 0x78, "Struct_14161f3b0_self layout");
}

namespace {
// Struct_14161f3b0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f3b0_target {
    Struct_14161f3b0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float sliderMin;                        // 0C  src: GUESS (low)
    unsigned int top;                 // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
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
    UI_Button3_SetText((UI_Button3*)self->button, text);
    Struct_14161f3b0_child* child = self->button->unk68;  // src: GUESS (medium) child object
    float range = child->right - child->left;  // src: GUESS (medium) range span
    if (child->isUpperCase) {
        // Inline-or-heap string: a capacity of 0x10 or more means the pointer is heap-allocated.
        char* name = (char*)&child->upperText;  // src: GUESS (low) inline-or-heap string
        if (child->upperTextCapacity >= 0x10)
            name = *(char**)name;
        MeasureTextExtent(g_pGFxDrawTextManager, outA_s, name, range, &child->textStyle);  // src: GUESS (low)
        value = outA;
    } else {
        // Same inline-or-heap string check, using the alternate layout offsets.
        char* name = (char*)&child->text;  // src: GUESS (low) inline-or-heap string
        if (child->textCapacity >= 0x10)
            name = *(char**)name;
        MeasureTextExtent(g_pGFxDrawTextManager, outB_s, name, range, &child->textStyle);  // src: GUESS (low)
        value = outB;
    }
    Struct_14161f3b0_owner* owner = (Struct_14161f3b0_owner*)self->button;  // src: GUESS (medium) owner of the child
    self->textWidth = value;
    Struct_14161f3b0_target* target = owner->image;  // src: GUESS (medium) slider target
    float rest = (owner->right - owner->left) - value;  // src: GUESS (medium) remaining span
    sliders[1] = 5.0f;
    sliders[3] = 75.0f;
    float sliderMin = rest - 95.0f;  // src: GUESS (medium) slider lower bound
    sliders[0] = sliderMin;
    sliders[2] = sliderMin + 70.0f;
    void** vtbl = (void**)target->vtbl;  // src: GUESS (high) object vtable pointer
    // Targets with a non-default vtable get the slider update through virtual slot 8.
    if ((char*)vtbl != UI_image3_vftable)
        return (*(void** (**)(void*, void*))(target->vtbl)->unk40)(target, sliders);
    // Default vtable: write the slider range fields directly.
    target->sliderMin = sliderMin;
    target->right = sliderMin + 70.0f;
    target->top = 0x40A00000u;
    target->bottom = 0x42960000u;
    return vtbl;  // src: GUESS (low)
}
