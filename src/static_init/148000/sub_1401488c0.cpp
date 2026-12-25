// name: Effect::SetMagnitude  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401488c0: set float at this+0 if not flagged (bit 0x400 at +0x68 of this->+0x10) and value >= 0, then call sub_140148bf0; returns success.
#include "types/EffectSetting.h"
#include "types/Effect.h"
extern "C" void EffectItem_RecalculateRawCost(Effect* self);  // 140148bf0

extern "C" char sub_1401488c0(Effect* self, float value /* src: GUESS (low) */) {
    Effect* const self_ = (Effect*)self;
    if (((*(clib::EffectSetting__EffectSettingData*)&self_->baseEffect->data).flags & 0x400) != 0 || value < 0.0f)
        return 0;
    self->effectItem.magnitude = value;
    EffectItem_RecalculateRawCost(self_);
    return 1;
}
