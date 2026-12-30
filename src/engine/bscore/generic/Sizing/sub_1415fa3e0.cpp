// name: Sizing::GetItemWidth  // src: GUESS (confidence: high) (right minus left, or the control's width plus leading and trailing border; twin of the height getter)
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
struct EdgeFlags_1415fa3e0 {
    unsigned int flags;
    bool HasBothEdges() const { return (flags & 1u) != 0; }
    bool HasLeadingEdge() const { return (flags & 2u) != 0; }
    bool HasTrailingEdge() const { return (flags & 0x10u) != 0; }
};

// body: MUDCRAB (unmapped/support/FreeFunction_15fa3e0.cpp)
extern "C" float sub_1415fa3e0(Struct_1415f9d60* self) {
    void* source = self->unk00;  // src: GUESS (medium)
    if (!source)
        return self->unk1C - self->unk14;
    float value = (*(float (**)(void*))(*(char**)source + 0x58))(source);
    const EdgeFlags_1415fa3e0& edges = *(const EdgeFlags_1415fa3e0*)&self->itemFlags;
    if (edges.HasBothEdges()) {
        value += (float)self->border * 2.0f;
    } else {
        if (edges.HasLeadingEdge())
            value += (float)self->border;
        if (edges.HasTrailingEdge())
            value += (float)self->border;
    }
    return value;
}
