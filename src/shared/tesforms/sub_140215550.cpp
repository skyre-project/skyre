// name: CalculateWeightedSlotTotal  // src: GUESS (confidence: low) (loops 16 slots, multiplies per-slot int count by float at entry pointer +8, scaled by slot weight)
// Weighted sum over 16 table slots (40-byte stride, flag at +8), using sub_140213d70 per-slot weight.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140215550_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140215550_self {
    unsigned char _pad_0[0x8];
    unsigned int slotCounts;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140215550_self) == 0xC, "Struct_140215550_self layout");
}
extern "C" char DAT_142079658[];
extern "C" float GetBudgetPercent(const void* self, int idx);  // 140213d70

extern "C" float sub_140215550(Struct_140215550_self* self /* src: GUESS (high) */) {
    char* entry = g_CalculateWeightedSlotTotal_data;  // src: GUESS (medium) table entry cursor
    float sum = 0.0f;  // src: GUESS (medium) accumulated weighted total
    unsigned int* slotCount = &self->slotCounts;  // src: GUESS (medium) per-slot count at +8 of self
    for (int slot = 0; slot < 0x10; ++slot) {  // src: GUESS (high) 16 slots
        if (!entry[8]) {  // skip entries whose flag at +8 is set
            float weight = GetBudgetPercent(self, slot);  // src: GUESS (medium) per-slot weight
            float term;  // src: GUESS (medium) contribution of this slot
            if ((unsigned)slot <= 0xF && *(void**)entry)
                term = (float)*slotCount * *(float*)(*(char**)entry + 8);
            else
                term = 0.0f;
            sum = sum + term * weight;
        }
        ++slotCount;
        entry += 40;
    }
    return sum;
}
