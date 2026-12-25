// name: EPMagic_SpellHasSkill_Condition  // src: EXE (script command table entry 14208c410 "EPMagic_SpellHasSkill": its condition function)
#include "types/Effect.h"
#include "types/EffectSetting.h"
#include "types/Struct_140155440.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
struct Effect;
struct MagicItem;
extern "C" Effect* MagicItem_GetCostliestEffectItem(MagicItem* self, unsigned int arg, unsigned char flag);  // 140151a00

// Reads self->data.objectReference via sub_140151a00(.,5,0); stores 1.0 or 0.0 to *outValue; returns 1.
extern "C" char sub_14033ecc0(TESObjectREFR* self /* src: GUESS (high) */, s64 targetId /* src: GUESS (low) */, void* unusedArg /* src: GUESS (high) */, double* outValue /* src: GUESS (medium) */) {
    (void)unusedArg;
    *(long long*)outValue = 0;
    unsigned expectedId = targetId;  // src: GUESS (low)
    if (self && targetId) {
        Effect* costliestItem = MagicItem_GetCostliestEffectItem((MagicItem*)self->data.objectReference, 5, 0);  // src: GUESS (medium)
        // Match only when the costliest item's effect ID (+0x78 via +0x10) equals the target.
        if (costliestItem && costliestItem->baseEffect->data.associatedSkill == expectedId) {
            *outValue = 1.0;
            return 1;
        }
        *outValue = 0.0;
    }
    return 1;
}
