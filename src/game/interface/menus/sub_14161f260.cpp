// name: UI_Button3::SetTextAndLayout  // src: GUESS (confidence: low) (calls UI_Button3::SetText on self+0x70, measures text, then places a rect on the owner, special-casi)
// Updates UI_image3 layout floats from a sub-object's text-measure result; dispatches to vtable slot 8 unless the object is a UI_image3.
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/UI_Button3.h"
#include "types/UI_Text3.h"
#include "types/UI_element.h"
struct UI_Button3;

namespace {
// Struct_14161f260_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161f260_self {
    unsigned char _pad_0[0x68];
    float measured;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
    UI_Button3* button;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161f260_self) == 0x78, "Struct_14161f260_self layout");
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
    UI_Button3_SetText(self->button, text);
    UI_Text3* measure = self->button->label;  // src: GUESS (medium) text-measure sub-object
    float avail = measure->right - measure->left;  // src: GUESS (low) available width
    float measured;  // src: GUESS (medium) measured layout value
    if (measure->isUpperCase) {
        char* chars = (char*)&measure->upperText;  // src: GUESS (medium) text buffer
        if (measure->upperCaseTextCapacity >= 0x10)
            chars = *(char**)chars;
        struct alignas(8) v14_frame {  // frame_fix: retail frame object v14 (v14), class 20
            float measured14;  // 00
            unsigned char _pad_4[0x4];
        } v14_ff;
        typedef float v14_ff_t;
        v14_ff_t& measured14 = v14_ff.measured14;  // src: GUESS (medium) sub_141182970 output
        MeasureTextExtent(g_pGFxDrawTextManager, &measured14, chars, avail, &measure->textColor);
        measured = measured14;
    } else {
        char* chars = (char*)&measure->plainText;  // src: GUESS (medium) text buffer
        if (measure->textCapacity >= 0x10)
            chars = *(char**)chars;
        float measuredOutArr[2];  // sub_141182970 writes two floats (src: GUESS (low))
        float& measuredOut = measuredOutArr[0];  // src: GUESS (medium) first float of output
        MeasureTextExtent(g_pGFxDrawTextManager, measuredOutArr, chars, avail, &measure->textColor);  // src: GUESS (low)
        measured = measuredOut;
    }
    self->measured = measured;
    UI_Button3* target = self->button;  // src: GUESS (medium) layout target
    UI_element* rectOwner = (UI_element*)target->image3;  // src: GUESS (medium) object receiving the rect
    float left = ((target->right - target->left) - measured) - *(float*)kFloat_95;  // src: GUESS (medium) left edge
    float rect[4];  // src: GUESS (medium) layout rect
    rect[0] = left;
    rect[1] = *(float*)kFloat_5_copy2;
    rect[2] = left + *(float*)kFloat_70;
    rect[3] = *(float*)kFloat_75;
    UI_element_vtbl* vtblPtr = (UI_element_vtbl*)(*(void **)rectOwner);  // src: GUESS (medium) vtable pointer
    if ((void**)vtblPtr != (void**)UI_image3_vftable)
        return (*(void** (**)(void*, void*))&vtblPtr->vf8)(rectOwner, rect);
    rectOwner->left = left;
    rectOwner->right = left + *(float*)kFloat_70;
    rectOwner->top = 5.0f;
    rectOwner->bottom = 75.0f;
    return (void**)vtblPtr;  // src: GUESS (low)
}
