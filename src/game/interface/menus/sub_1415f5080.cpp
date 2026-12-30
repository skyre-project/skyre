// name: GetWrappedTextHeight  // src: GUESS (confidence: low) (picks one of two SSO string buffers by flag, measures against a width from +0xC/+0x14, returns out[1)
// sub_1415f5080: picks a float-pair source from *(a1+0x58/0x78), calls sub_141182970, returns out[1]
#include "global_names.h"  // global names

namespace {
// Struct_1415f5080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f5080_self {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x40];
    unsigned char unk58[0x20];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x20];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x48];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f5080_self) == 0xE8, "Struct_1415f5080_self layout");
}

namespace {
// Struct_1415f5080_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f5080_source {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1415f5080_source) == 0x20, "Struct_1415f5080_source layout");
}
struct TC;
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" char* DAT_14369ade0;

extern "C" float sub_1415f5080(Struct_1415f5080_self* self /* src: GUESS (high) */) {
    // Pick the 0x78 block when the flag at +0xE0 is set, otherwise the 0x58 block.
    Struct_1415f5080_source* source = (Struct_1415f5080_source*)&self->unk78;  // src: GUESS (medium)
    if (!*(char*)&self->unkE0)
        source = (Struct_1415f5080_source*)&self->unk58;
    // Inline buffer (>= 0x10 capacity) is stored by pointer, so dereference it.
    if (source->unk18 >= 0x10u)
        source = (Struct_1415f5080_source*)source->next;
    float out[2];  // src: GUESS (medium)
    // Measures the wrapped text extent; the height is returned in out[1].
    MeasureTextExtent(g_pGFxDrawTextManager, out, source,
                      self->unk14 - self->unk0C,
                      &self->unk98);
    return out[1];
}
