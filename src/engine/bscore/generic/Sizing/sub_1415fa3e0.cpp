// name: Sizing::EvaluateSize  // src: GUESS (confidence: low) (Folder is Sizing; with no source object returns max-min range, else a virtual base value adjusted by)
// sub_1415fa3e0: float evaluator on struct {obj@0, flags@8, int@0x10, float@0x14, float@0x1c}; calls obj->vt[0x58]()
#include "types/Struct_1415f9d60.h"

namespace {
// Struct_1415fa3e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fa3e0_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    int unk10;                          // 10
    float unk14;                        // 14
    unsigned char _pad_18[0x4];
    float unk1C;  // 1C
};
static_assert(sizeof(Struct_1415fa3e0_self) == 0x20, "Struct_1415fa3e0_self layout");
}
extern "C" float sub_1415fa3e0(Struct_1415f9d60* self) {
    void* source = self->unk00;  // src: GUESS (medium)
    if (!source)
        return self->unk1C - self->unk14;
    float baseValue = (*(float (**)(void*))(*(char**)source + 0x58))(source);  // src: GUESS (medium)
    unsigned flags = self->unk08;  // src: GUESS (medium)
    if (flags & 1) {
        return baseValue + (float)self->unk10 * 2.0f;
    }
    float result = baseValue;  // src: GUESS (medium)
    if (flags & 2)
        result = result + (float)self->unk10;
    if (flags & 0x10)
        result = result + (float)self->unk10;
    return result;
}
