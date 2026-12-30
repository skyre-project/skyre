// name: GetWrappedTextHeight  // src: GUESS (confidence: low) (picks one of two SSO string buffers by flag, measures against a width from +0xC/+0x14, returns out[1)
// sub_1415f5080: picks a float-pair source from *(a1+0x58/0x78), calls sub_141182970, returns out[1]
#include "global_names.h"  // global names

namespace {
// Struct_1415f5080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f5080_self {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char text[0x20];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char upperText[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char textStyle[0x48];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isUpperCase[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f5080_self) == 0xE8, "Struct_1415f5080_self layout");
}

namespace {
// Struct_1415f5080_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f5080_source {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f5080_source) == 0x20, "Struct_1415f5080_source layout");
}
struct TC;
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" char* DAT_14369ade0;

extern "C" float sub_1415f5080(Struct_1415f5080_self* self /* src: GUESS (high) */) {
    // Pick the 0x78 block when the flag at +0xE0 is set, otherwise the 0x58 block.
    Struct_1415f5080_source* source = (Struct_1415f5080_source*)&self->upperText;  // src: GUESS (medium)
    if (!*(char*)&self->isUpperCase)
        source = (Struct_1415f5080_source*)&self->text;
    // Inline buffer (>= 0x10 capacity) is stored by pointer, so dereference it.
    if (source->capacity >= 0x10u)
        source = (Struct_1415f5080_source*)source->next;
    float out[2];  // src: GUESS (medium)
    // Measures the wrapped text extent; the height is returned in out[1].
    MeasureTextExtent(g_pGFxDrawTextManager, out, source,
                      self->right - self->left,
                      &self->textStyle);
    return out[1];
}
