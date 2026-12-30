// name: GetTextWidthInBounds  // src: GUESS (confidence: low) (builds a width from two floats, picks a string member, measures it via a global manager)
// sub_1416083b0: returns float from sub_141182970 using a1's selected string member and (a1+0x14)-(a1+0xc).
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1416083b0_selectedText: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416083b0_selectedText {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416083b0_selectedText) == 0x20, "Struct_1416083b0_selectedText layout");
}

namespace {
// Struct_1416083b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416083b0_self {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char text[0x20];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char upperText[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char textFormat[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1416083b0_self) == 0xA0, "Struct_1416083b0_self layout");
}

struct TC;

extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" void* DAT_14369ade0;

extern "C" float sub_1416083b0(Struct_1416083b0_self* self /* src: GUESS (medium) */) {
    float span = self->right - self->left;  // src: GUESS (medium)
    Struct_1416083b0_selectedText* selectedText = (Struct_1416083b0_selectedText*)&self->upperText;  // src: GUESS (low) selected string member
    if (!((char*)self)[0xe0])
        selectedText = (Struct_1416083b0_selectedText*)&self->text;
    if (selectedText->capacity >= 0x10)  // long-string form: data pointer at +0
        selectedText = (Struct_1416083b0_selectedText*)selectedText->next;
    float measured[2];  // sub_141182970 writes two floats (src: GUESS (low))
    float& textWidth = measured[0];  // src: GUESS (medium)
    MeasureTextExtent(g_pGFxDrawTextManager, measured, selectedText, span, &self->textFormat);  // src: GUESS (low)
    return textWidth;  // src: GUESS (low)
}
