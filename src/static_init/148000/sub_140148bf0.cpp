// name: EffectItem::RecalculateRawCost  // src: FO4_PDB (order: between 1401489e0 and 14014a050; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 151, here 142)
// sub_140148bf0: gathers float/int state from a1 and v1 (a1->+0x10), calls sub_140421d10, stores float result at a1+0x18.
#include "types/EffectSetting.h"
#include "types/Effect.h"
extern "C" float MagicFormulas_GetMagicEffectCost(float a, int b, int c, float d, bool e, bool f);  // 140421d10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140148bf0(Effect* self) {
    EffectSetting* setting = (EffectSetting*)self->baseEffect;
    int r8v, r10v;
    if (setting) {
        r8v = *(int*)&(*(clib::EffectSetting__EffectSettingData*)&setting->data).castingType;
        r10v = *(int*)&(*(clib::EffectSetting__EffectSettingData*)&setting->data).delivery;
    } else {
        r8v = 3;
        r10v = 5;
    }
    unsigned ecx = (*(clib::EffectSetting__EffectSettingData*)&setting->data).flags;
    float d = (ecx & 0x400) ? 0.0f : *(float*)self;
    int c = (ecx & 0x200) ? 0 : *(int*)&self->effectItem.duration;
    int b = (ecx & 0x800) ? 0 : *(int*)&self->effectItem.area;
    float a = (*(clib::EffectSetting__EffectSettingData*)&setting->data).baseCost;
    self->cost = MagicFormulas_GetMagicEffectCost(a, b, c, d, r10v == 2, r8v == 2);
}
