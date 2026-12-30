// name: EffectSettingCollection::EnableEffect  // src: FO4_PDB (order: between 14014b6d0 and 14014d420; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 26, here 26)
// sub_14014d140 (SkyrimSE.exe 1.7.104.0): p = sub_14014d060(self); if (p) p->+0x68 &= 0xfeffffff

namespace {
// Struct_14014d140_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014d140_p {
    unsigned char _pad_0[0x68];
    unsigned int flags;                 // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014d140_p) == 0x6C, "Struct_14014d140_p layout");
}
extern "C" char* EffectSettingCollection_GetEffectSetting(void* self);  // 14014d060

extern "C" void sub_14014d140(void* self) {
    Struct_14014d140_p* p = (Struct_14014d140_p*)EffectSettingCollection_GetEffectSetting(self);
    if (p) p->flags &= 0xfeffffffu;
}
