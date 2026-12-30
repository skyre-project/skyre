// name: EnchantmentItem::GetChargeTime  // src: COMMONLIB (vtable slot 0x64: virtual float GetChargeTime() const override)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/MagicItem.h"
#include "types/EnchantmentItem.h"
#include <windows.h>

namespace {
// Struct_14014e0a0_maxItem_item: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14014e0a0_maxItem_item {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_14014e0a0_maxItem_item) == 0x18, "Struct_14014e0a0_maxItem_item layout");
}

namespace {
// Struct_14014e0a0_maxItem_node: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14014e0a0_maxItem_node {
    unsigned char _pad_0[0x6B];
    unsigned char unk6B;                // 6B
    unsigned char _pad_6C[0x44];
    float unkB0;                        // B0
};
static_assert(sizeof(Struct_14014e0a0_maxItem_node) == 0xB4, "Struct_14014e0a0_maxItem_node layout");
}

namespace {
// Struct_14014e0a0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14014e0a0_data {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14014e0a0_data) == 0x18, "Struct_14014e0a0_data layout");
}
namespace {
__forceinline float maxItem(Struct_14014e0a0_maxItem_item* item, float v) {
    Struct_14014e0a0_maxItem_node* node = (Struct_14014e0a0_maxItem_node*)item->unk10;
    if (!(node->unk6B & 1)) {
        float x = node->unkB0;
        v = (x > v) ? x : v;
    }
    return v;
}
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_14014e0a0(EnchantmentItem* self) {
    float maxCharge = 0.0f;
    if (((MagicItem*)self)->GetSpellType() != 0xC)
        return 0.0f;
    float chargeTime = self->data.chargeTime;
    if (!(unsigned char)self->IsAutoCalc())
        return chargeTime;
    unsigned int size = self->effects.size;
    unsigned int index = 0;
    if (size >= 4) {
        void** unk10 = &((void**)self->effects.data)[2];
        unsigned int blockCount = ((size - 4) >> 2) + 1;
        unsigned int remaining = blockCount;
        index = 4 * blockCount;
        do {
            maxCharge = maxItem((Struct_14014e0a0_maxItem_item*)unk10[-2], maxCharge);
            maxCharge = maxItem((Struct_14014e0a0_maxItem_item*)unk10[-1], maxCharge);
            maxCharge = maxItem((Struct_14014e0a0_maxItem_item*)unk10[0], maxCharge);
            maxCharge = maxItem((Struct_14014e0a0_maxItem_item*)unk10[1], maxCharge);
            unk10 += 4;
            --remaining;
        } while (remaining);
    }
    if (index < size) {
        unsigned int remaining = size - index;
        void** cursor = (void**)self->effects.data + index;
        do {
            maxCharge = maxItem((Struct_14014e0a0_maxItem_item*)*cursor, maxCharge);
            ++cursor;
            --remaining;
        } while (remaining);
    }
    return maxCharge;
}
