// name: Effect::SetDuration  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140148980: validate flag bit 0x200 on a1->[+0x10]->[+0x68] and a2>=0; store a2 at a1+8, call sub_140148bf0, return 1 on success.
#include "types/EffectSetting.h"
#include "types/Effect.h"
extern "C" void EffectItem_RecalculateRawCost(Effect* self);  // 140148bf0

extern "C" char sub_140148980(Effect* self, int a2) {
    unsigned int flags = (*(clib::EffectSetting__EffectSettingData*)&self->baseEffect->data).flags;
    if (((unsigned char)(flags >> 9) & 1) != 0 || a2 < 0)
        return 0;
    *(int*)&self->effectItem.duration = a2;
    EffectItem_RecalculateRawCost(self);
    return 1;
}
