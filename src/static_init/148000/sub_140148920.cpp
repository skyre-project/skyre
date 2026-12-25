// name: EffectItem::SetArea  // src: FO4_PDB (order: between 1401483b0 and 140148960; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 48, here 48)
// sub_140148920: validate int arg against object flag bit 0x800; store at +4 and call sub_140148bf0 on success.
#include "types/EffectSetting.h"
#include "types/Effect.h"
extern "C" void EffectItem_RecalculateRawCost(Effect* self);  // 140148bf0

extern "C" char sub_140148920(Effect* self, int duration /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: a1 -> Effect)
    Effect* const self_ = (Effect*)self;
    if (((*(clib::EffectSetting__EffectSettingData*)&self_->baseEffect->data).flags & 0x800) != 0 || duration < 0)
        return 0;
    *(int*)&self_->effectItem.area = duration;
    EffectItem_RecalculateRawCost(self_);
    return 1;
}
