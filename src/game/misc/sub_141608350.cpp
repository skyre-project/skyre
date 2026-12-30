// name: TextBlock::MeasureTextHeight  // src: GUESS (confidence: low) (picks string buffer, computes width from two floats, calls layout helper, returns out[1])
// sub_141608350: picks a string-data pointer from a1, calls sub_141182970 with (a1.+0x14 - a1.+0xC), returns out[1].
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141608350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141608350_self {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char text[0x20];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char upperText[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char textFormat[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141608350_self) == 0xA0, "Struct_141608350_self layout");
}

namespace {
// Struct_141608350_strData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141608350_strData {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141608350_strData) == 0x20, "Struct_141608350_strData layout");
}

struct TC;

extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" char* DAT_14369ade0;

extern "C" float sub_141608350(Struct_141608350_self* self /* src: GUESS (medium) */) {
    Struct_141608350_strData* strData = (Struct_141608350_strData*)&self->upperText;  // src: GUESS (medium)
    if (!((char*)self)[0xe0])
        strData = (Struct_141608350_strData*)&self->text;  // fallback block when flag at 0xe0 is clear
    if (strData->capacity >= 0x10u)
        strData = (Struct_141608350_strData*)strData->next;  // long strings are stored out-of-line
    float out[2];  // src: GUESS (low)
    float span = self->right - self->left;  // src: GUESS (medium)
    MeasureTextExtent(g_pGFxDrawTextManager, out, strData, span, &self->textFormat);
    return out[1];
}
