// name: TextBlock::MeasureTextHeight  // src: GUESS (confidence: low) (picks string buffer, computes width from two floats, calls layout helper, returns out[1])
// sub_141608350: picks a string-data pointer from a1, calls sub_141182970 with (a1.+0x14 - a1.+0xC), returns out[1].
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141608350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141608350_self {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x40];
    unsigned char unk58[0x20];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x20];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141608350_self) == 0xA0, "Struct_141608350_self layout");
}

namespace {
// Struct_141608350_strData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141608350_strData {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141608350_strData) == 0x20, "Struct_141608350_strData layout");
}

struct TC;

extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" char* DAT_14369ade0;

extern "C" float sub_141608350(Struct_141608350_self* self /* src: GUESS (medium) */) {
    Struct_141608350_strData* strData = (Struct_141608350_strData*)&self->unk78;  // src: GUESS (medium)
    if (!((char*)self)[0xe0])
        strData = (Struct_141608350_strData*)&self->unk58;  // fallback block when flag at 0xe0 is clear
    if (strData->unk18 >= 0x10u)
        strData = (Struct_141608350_strData*)strData->next;  // long strings are stored out-of-line
    float out[2];  // src: GUESS (low)
    float span = self->unk14 - self->unk0C;  // src: GUESS (medium)
    MeasureTextExtent(g_pGFxDrawTextManager, out, strData, span, &self->unk98);
    return out[1];
}
