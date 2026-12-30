// name: GetCostliestEffectFunctor::operator()  // src: LE_MAP (??RGetCostliestEffectFunctor@@UAE?AW4ForEachResult@BSContainer@@PAVEffectItem@@@Z, matched by vtable slot 0x1 of GetCostliestEffectFunctor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140152240: conditionally caches a2 and its truncated float score into a1 (fields +0x10/+0x18); returns 1.
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/GetCostliestEffectFunctor.h"

namespace {
// Struct_140152240_baseEffect: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140152240_baseEffect {
    unsigned char _pad_0[0x6B];
    unsigned char flags;  // 6B  src: GUESS (low)
};
static_assert(sizeof(Struct_140152240_baseEffect) == 0x6C, "Struct_140152240_baseEffect layout");
}
extern "C" float EffectItem_GetCost(char* self, char* playerCharacter);  // 140148a60
extern "C" int EffectItem_GetArea(Effect* self);  // 140148900

extern "C" int sub_140152240(GetCostliestEffectFunctor* self, Effect* apItem /* name src: FO4_PDB */) {
    unsigned char areaOnly = self->areaOnly;
    int delivery = self->delivery;
    int effectiveCost = EffectItem_GetCost((char*)apItem, nullptr);
    if ((((Struct_140152240_baseEffect*)apItem->baseEffect)->flags & 1) == 0 && effectiveCost > self->maxCost && (!areaOnly || EffectItem_GetArea(apItem) > 0)) {
        int itemDelivery;
        if (delivery == 5) {
            itemDelivery = 5;
        } else {
            EffectSetting* p = apItem->baseEffect;
            itemDelivery = p ? (int)(p->data).delivery : 5;
        }
        if (itemDelivery == delivery) {
            self->costliestItem = apItem;
            self->maxCost = effectiveCost;
        }
    }
    return 1;
}
