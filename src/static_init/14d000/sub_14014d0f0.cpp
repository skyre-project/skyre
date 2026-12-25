// name: EffectSettingCollection::IsEffectDisabled  // src: FO4_PDB (order: between 14014b6d0 and 14014d420; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 30)
// sub_14014d0f0 (SkyrimSE.exe 1.7.104.0): p = sub_14014d060(self); p ? p[0x6b]&1 : 0
extern "C" char* EffectSettingCollection_GetEffectSetting(void* self);  // 14014d060

extern "C" unsigned char sub_14014d0f0(void* self) {
    unsigned char* p = (unsigned char*)EffectSettingCollection_GetEffectSetting(self);
    if (p) return p[0x6b] & 1;
    return 0;
}
