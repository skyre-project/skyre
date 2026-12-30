// name: EffectItem::Initialize  // src: FO4_PDB (order: between 1401489e0 and 14014a050; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 70, here 70)
// Stores a2 at +0x10, resets via sub_140148bf0, writes three fields, then tail-calls sub_140148bf0.
#include "types/Effect.h"
extern "C" void EffectItem_RecalculateRawCost(Effect* p);  // 140148bf0

extern "C" void sub_140148c90(Effect* self, __int64 setting /* src: GUESS (medium) */, float magnitude /* src: GUESS (medium) */, int a4, int a5) {
    *(__int64*)&self->baseEffect = setting;
    EffectItem_RecalculateRawCost(self);
    *(int*)&self->effectItem.area = a5;
    *(float*)self = magnitude;
    *(int*)&self->effectItem.duration = a4;
    EffectItem_RecalculateRawCost(self);
}
