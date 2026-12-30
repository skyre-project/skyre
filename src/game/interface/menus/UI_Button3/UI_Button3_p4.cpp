// UI_Button3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Button3.h
#include "types/Struct_1415f13a0.h"
#include "types/UI_Text3.h"
#include "types/UI_Button3.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include <cstdint>
#include <cstddef>

namespace {
// Struct_1415f16e0_image3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f16e0_image3 {
    unsigned char _pad_0[0xA0];
    int colorRed;                          // A0  src: GUESS (low)
    int colorGreen;                          // A4  src: GUESS (low)
    int colorBlue;                          // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f16e0_image3) == 0xAC, "Struct_1415f16e0_image3 layout");
}

namespace {
// Struct_1415f15c0_extentObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f15c0_extentObj {
    unsigned char _pad_0[0x10];
    float top;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    float bottom;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415f15c0_extentObj) == 0x20, "Struct_1415f15c0_extentObj layout");
}

namespace {
// Struct_1415f16a0_range: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f16a0_range {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f16a0_range) == 0x18, "Struct_1415f16a0_range layout");
}
extern "C" void UI_Button3_SetHighlighted(char* self, char flag);  // 1415f2070
extern "C" char DAT_141b599b8[];
extern "C" void* DAT_14369ade0;
struct TC;
extern "C" float* MeasureTextExtent(char* self, float* out, void* text, float scale, const TC* style);  // 141182970
extern "C" float sub_1415f16a0(void* self);
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void UI_Button3_SetFromRgba(char* self, int v);  // 1415f1470
extern "C" void UI_Text_SetColor(char* self, int v);  // 1415f51f0
extern "C" float DAT_141b5be14;
namespace {
// Struct_1415f1470_owner: the part of the object this function uses; src: SHAPE (unk<offset>)
struct Struct_1415f1470_owner {
    unsigned char _pad_0[0x70];
    void* colorBlock;  // 70
};
static_assert(sizeof(Struct_1415f1470_owner) == 0x78, "Struct_1415f1470_owner layout");

// Struct_1415f1470_colorBlock: the float channels this function writes; src: SHAPE (unk<offset>)
struct Struct_1415f1470_colorBlock {
    unsigned char _pad_0[0x9C];
    float channel0;                     // 9C  // src: GUESS (confidence: medium) (byte 3 of the packed colour)
    float channel1;                     // A0  // src: GUESS (confidence: medium) (byte 2 of the packed colour)
    float channel2;                     // A4  // src: GUESS (confidence: medium) (byte 1 of the packed colour)
    float channel3;                     // A8  // src: GUESS (confidence: medium) (byte 0 of the packed colour)
    // Unpacks a colour stored as red, green, blue and alpha from the highest byte down.
    void SetColour(unsigned int packed) {
        const unsigned char packedRed = (unsigned char)(packed >> 24);
        const unsigned char packedGreen = (unsigned char)(packed >> 16);
        const unsigned char packedBlue = (unsigned char)(packed >> 8);
        const unsigned char packedAlpha = (unsigned char)packed;
        channel0 = ToUnit(packedRed);
        channel1 = ToUnit(packedGreen);
        channel2 = ToUnit(packedBlue);
        channel3 = ToUnit(packedAlpha);
    }
    // Maps a byte to the range from zero to one.
    static float ToUnit(unsigned char byteValue) {
        float value = byteValue / 255.0f;
        if (value < 0.0f) {
            value = 0.0f;
        }
        if (value > 1.0f) {
            value = 1.0f;  // src: GUESS (confidence: high) (1.0, upper clamp)
        }
        return value;
    }
};
static_assert(sizeof(Struct_1415f1470_colorBlock) == 0xAC, "Struct_1415f1470_colorBlock layout");
}
extern "C" float DAT_141b5bdc8;  // src: GUESS (confidence: high) (1/255, byte to unit scale)
extern "C" float DAT_141b5be28;


// sub_1415f13a0  name: PointInBox::TestPoint  // src: GUESS (confidence: low) (box-hit test that stores self and +0x50 on success)
// Point-in-box test on self (flags at +8..+10, bounds at +0x10..+0x18); on hit stores self and +0x50 into out and returns 1.
char UI_Button3::TestPoint(float* point /* src: GUESS (high) */, Struct_1415f13a0* hit /* src: GUESS (medium) */) {
    SKD_FN(1415f13a0);
    if (((char*)this)[8] && ((char*)this)[9] && ((char*)this)[10] &&
        point[0] <= this->right &&
        point[0] >= this->left &&
        point[1] <= this->bottom &&
        point[1] >= this->top) {
        UI_Button3_SetHighlighted((char*)this, 1);
        hit->unk00 = this;
        hit->unk14 = this->unk50;
        return 1;
    }
    UI_Button3_SetHighlighted((char*)this, 0);
    return 0;
}

// sub_1415f15c0  name: TextBlock::GetLayoutHeight  // src: GUESS (confidence: low) (measures text object at +0x68 via vtable check, adds offset at +0x58 and trailing extent at +0x70)
// sub_1415f15c0: UI text-object height/offset query (vtable-checked measure path, else virtual +0x60 fallback), plus optional trailing extent.
float UI_Button3::GetLayoutHeight() {
    SKD_FN(1415f15c0);
    float height = 0.0f;  // src: GUESS (medium) accumulated height
    UI_Text3* textObj = this->label;  // src: GUESS (medium) text object at +0x68
    if (textObj) {
        if (*(void**)textObj == (void*)UI_Text3_vftable) {
            float span = textObj->right - textObj->left;  // src: GUESS (medium) extent of text box
            if (textObj->isUpperCase) {
                char* textPtr = (char*)&textObj->upperText;  // src: GUESS (low) text buffer
                if (textObj->upperCaseTextCapacity >= 0x10)
                    textPtr = *(char**)textPtr;
                float out[2];  // src: GUESS (medium) measure output pair
                // measures via BSScaleformMovieLoadTask::MeasureTextExtent; out[1] is the height
                MeasureTextExtent((char*)g_pGFxDrawTextManager, out, textPtr, span, (const TC*)&textObj->textColor);
                height = out[1];
            } else {
                char* textPtr = (char*)&textObj->plainText;  // src: GUESS (low) text buffer
                if (textObj->textCapacity >= 0x10)
                    textPtr = *(char**)textPtr;
                float out[2];  // src: GUESS (medium) measure output pair
                // measures via BSScaleformMovieLoadTask::MeasureTextExtent; out[1] is the height
                MeasureTextExtent((char*)g_pGFxDrawTextManager, out, textPtr, span, (const TC*)&textObj->textColor);
                height = out[1];
            }
        } else {
            // non-standard text object: defer to its own virtual measure
            textObj->vfC();
        }
        height = height + *(float*)&this->unk58;
    }
    Struct_1415f15c0_extentObj* extentObj = (Struct_1415f15c0_extentObj*)this->image3;  // src: GUESS (medium) optional trailing object
    if (extentObj)
        return height + (extentObj->bottom - extentObj->top);
    return height;  // src: GUESS (low)
}

// sub_1415f16a0  name: GetDuration  // src: GUESS (confidence: low) (returns end minus start floats of a sub-object at +0x70, after an optional virtual refresh call)
// sub_1415f16a0: calls virtual +0x58 on self->+0x68 if set, then returns 0.0f + (self->+0x70 ->+0x14 - ->+0xC), or 0.0f when +0x70 is null
float UI_Button3::sub_1415f16a0() {
    SKD_FN(1415f16a0);
    float fallback = 0.0f;  // src: GUESS (high) returned when +0x70 is null
    UI_Text3* target = (UI_Text3*)*(void**)(&this->label);  // src: GUESS (medium) object whose virtual +0x58 is called
    if (target)
        target->vfB();
    Struct_1415f16a0_range* range = (Struct_1415f16a0_range*)*(char**)(&this->image3);  // src: GUESS (low) sub-object holding two floats
    if (range)
        return (range->right - range->left) + 0.0f;
    return fallback;  // src: GUESS (low)
}

// sub_1415f16e0  name: SetEnabledStateAndForward  // src: GUESS (confidence: low) (stores enable flag at +9, sets state dword 0/1/2, forwards updates to sub-objects at +0x68/+0x70)
// sub_1415f16e0: state update on a1 (flag byte at +9, state dword at +0x64), forwarding to sub-objects at +0x68 and +0x70.
void UI_Button3::sub_1415f16e0(char enable /* src: GUESS (medium) */) {
    SKD_FN(1415f16e0);
    UI_Text3* subA = this->label;  // src: GUESS (low) sub-object at +0x68
    this->enabled = enable;
    if (enable) {
        if (this->unk61) {
            this->state = 1;
            if (subA)
                UI_Text_SetColor((char*)subA, this->highlightTextColor);
            if (this->image3)
                UI_Button3_SetFromRgba((char*)this, this->highlightImageColor);
        } else {
            this->state = 0;
            if (subA) {
                int stateVal = this->normalTextColor;  // src: GUESS (low) state copied to sub-object
                if (subA->textColor != stateVal) {
                    void* oldPtr = subA->debugText;  // src: GUESS (low) previous child pointer
                    if (oldPtr)
                        GRefCountNTSImpl_Release(oldPtr);
                    subA->debugText = nullptr;
                    subA->textColor = stateVal;
                }
            }
            if (this->image3)
                UI_Button3_SetFromRgba((char*)this, this->normalImageColor);
        }
    } else {
        this->state = 2;
        if (subA)
            UI_Text_SetColor((char*)subA, 0x61a0a0a0);
        if (this->image3) {
            ((Struct_1415f16e0_image3*)this->image3)->colorRed = 0x3dcccccd;
            ((Struct_1415f16e0_image3*)this->image3)->colorGreen = 0x3dcccccd;
            ((Struct_1415f16e0_image3*)this->image3)->colorBlue = 0x3dcccccd;
        }
    }
}

// sub_1415f1880  name: SetRectCenter  // src: GUESS (confidence: medium) (translates a left/top/right/bottom rect so its midpoint lands on the given x,y)
// Recenters rect (left,top,right,bottom at +0xC..+0x18) so its center becomes (x,y)
void UI_Button3::SetRectCenter(float centerX /* src: GUESS (medium) */, float centerY /* src: GUESS (medium) */) {
    SKD_FN(1415f1880);
    UI_Button3* rect /* src: GUESS (medium) */ = this;
    float left = rect->left;  // src: GUESS (medium)
    float right = rect->right;  // src: GUESS (medium)
    float bottom = rect->bottom;  // src: GUESS (medium)
    float dy = centerY - (rect->top + bottom) * kFloat_0p5_copy3;  // src: GUESS (medium)
    float top = rect->top + dy;  // src: GUESS (medium)
    float dx = centerX - (left + right) * kFloat_0p5_copy3;  // src: GUESS (medium)
    rect->bottom = bottom + dy;
    rect->top = top;
    rect->left = left + dx;
    rect->right = right + dx;
}

// sub_1415f1470  name: UI_Button3::SetFromRgba  // src: GUESS (confidence: medium) (the four float colour channels at 0x9C..0xA8 of the object's colour block, filled from a packed 32-bit colour; callers pass ARGB-style values)
// sub_1415f1470: unpacks a packed 32-bit colour into four float channels (each byte scaled to 0..1, clamped) in the colour block the object points to at +0x70, and returns the low byte.
// body: MUDCRAB (skyrim/interface/UI_Label15f1470.cpp)
void UI_Button3::SetFromRgba(unsigned int color /* src: GUESS (high) */) {
    SKD_FN(1415f1470);
    Struct_1415f1470_colorBlock* block = (Struct_1415f1470_colorBlock*)((Struct_1415f1470_owner*)this)->colorBlock;
    block->SetColour(color);
}
