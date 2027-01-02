// name: EffectSettingCollection::DisableEffect  // src: FO4_PDB (order: between 14014b6d0 and 14014d420; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 26, here 26)
// sub_14014d120 (SkyrimSE.exe 1.7.104.0): p = sub_14014d060(self); if (p) p->+0x68 |= 0x1000000
#include "types/EffectSetting.h"

extern "C" char* EffectSettingCollection_GetEffectSetting(void* self);  // 14014d060

extern "C" void sub_14014d120(void* self) {
    EffectSetting* p = (EffectSetting*)EffectSettingCollection_GetEffectSetting(self);
    if (p) p->data.flags |= 0x1000000u;
}
