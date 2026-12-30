// name: UI_Button3::SetTextAndLayout  // src: GUESS (confidence: low) (calls UI_Button3::SetText on self+0x70, measures text, then places a rect on the owner, special-casi)
// Updates UI_image3 layout floats from a sub-object's text-measure result; dispatches to vtable slot 8 unless the object is a UI_image3.
#include <stdint.h>
#include "global_names.h"  // global names
struct UI_Button3;

namespace {
// Struct_14161f260_vtblPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161f260_vtblPtr {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161f260_vtblPtr) == 0x48, "Struct_14161f260_vtblPtr layout");
}

namespace {
// Struct_14161f260_measure: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161f260_measure {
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
static_assert(sizeof(Struct_14161f260_measure) == 0xE8, "Struct_14161f260_measure layout");
}

namespace {
// Struct_14161f260_self_unk70: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14161f260_self::unk70; class not known)
struct Struct_14161f260_self_unk70 {
    unsigned char _pad_0[0x68];
    char* unk68;  // 68
};
static_assert(sizeof(Struct_14161f260_self_unk70) == 0x70, "Struct_14161f260_self_unk70 layout");
}

namespace {
// Struct_14161f260_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f260_self {
    unsigned char _pad_0[0x68];
    float measured;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
    Struct_14161f260_self_unk70* button;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161f260_self) == 0x78, "Struct_14161f260_self layout");
}

namespace {
// Struct_14161f260_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f260_target {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (low) (field of UI_Button3)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (low) (field of UI_Button3)
    unsigned char _pad_18[0x58];
    void* rectOwner;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_14161f260_target) == 0x78, "Struct_14161f260_target layout");
}

namespace {
// Struct_14161f260_rectOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f260_rectOwner {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14161f260_rectOwner) == 0x20, "Struct_14161f260_rectOwner layout");
}

struct TC;

extern "C" float* MeasureTextExtent(void* self /* src: GUESS (high) */, void* out /* src: GUESS (medium) */, const void* text /* src: GUESS (medium) */, float width /* src: GUESS (medium) */, const void* style /* src: GUESS (low) */);  // 141182970
extern "C" void UI_Button3_SetText(UI_Button3* self /* src: GUESS (high) */, const char* text /* src: GUESS (medium) */);  // 1415f2210
extern "C" void* DAT_14369ade0;
extern "C" char DAT_141b59880[];
extern "C" char DAT_141b5be6c[];
extern "C" char DAT_141b5bedc[];
extern "C" char DAT_141b5bf0c[];
extern "C" char DAT_141b5bed4[];

extern "C" void** sub_14161f260(Struct_14161f260_self* self, const char* text /* src: GUESS (medium) */) {
    UI_Button3_SetText((UI_Button3*)self->button, text);
    Struct_14161f260_measure* measure = (Struct_14161f260_measure*)self->button->unk68;  // src: GUESS (medium) text-measure sub-object
    float avail = measure->right - measure->left;  // src: GUESS (low) available width
    float measured;  // src: GUESS (medium) measured layout value
    if (measure->isUpperCase) {
        char* chars = (char*)&measure->upperText;  // src: GUESS (medium) text buffer
        if (measure->upperTextCapacity >= 0x10)
            chars = *(char**)chars;
        struct alignas(8) v14_frame {  // frame_fix: retail frame object v14 (v14), class 20
            float measured14;  // 00
            unsigned char _pad_4[0x4];
        } v14_ff;
        typedef float v14_ff_t;
        v14_ff_t& measured14 = v14_ff.measured14;  // src: GUESS (medium) sub_141182970 output
        MeasureTextExtent(g_pGFxDrawTextManager, &measured14, chars, avail, &measure->textStyle);
        measured = measured14;
    } else {
        char* chars = (char*)&measure->text;  // src: GUESS (medium) text buffer
        if (measure->textCapacity >= 0x10)
            chars = *(char**)chars;
        float measuredOutArr[2];  // sub_141182970 writes two floats (src: GUESS (low))
        float& measuredOut = measuredOutArr[0];  // src: GUESS (medium) first float of output
        MeasureTextExtent(g_pGFxDrawTextManager, measuredOutArr, chars, avail, &measure->textStyle);  // src: GUESS (low)
        measured = measuredOut;
    }
    self->measured = measured;
    Struct_14161f260_target* target = (Struct_14161f260_target*)self->button;  // src: GUESS (medium) layout target
    Struct_14161f260_rectOwner* rectOwner = (Struct_14161f260_rectOwner*)target->rectOwner;  // src: GUESS (medium) object receiving the rect
    float left = ((target->right - target->left) - measured) - *(float*)kFloat_95;  // src: GUESS (medium) left edge
    float rect[4];  // src: GUESS (medium) layout rect
    rect[0] = left;
    rect[1] = *(float*)kFloat_5_copy2;
    rect[2] = left + *(float*)kFloat_70;
    rect[3] = *(float*)kFloat_75;
    Struct_14161f260_vtblPtr* vtblPtr = (Struct_14161f260_vtblPtr*)rectOwner->unk00;  // src: GUESS (medium) vtable pointer
    if ((void**)vtblPtr != (void**)UI_image3_vftable)
        return (*(void** (**)(void*, void*))vtblPtr->unk40)(rectOwner, rect);
    rectOwner->left = left;
    rectOwner->right = left + *(float*)kFloat_70;
    rectOwner->top = 0x40a00000u;
    rectOwner->bottom = 0x42960000u;
    return (void**)vtblPtr;  // src: GUESS (low)
}
