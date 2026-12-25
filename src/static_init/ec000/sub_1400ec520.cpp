// name: Setting_fPositionGain_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ae0 is the setting "fPositionGain:RagdollAnim")
// sub_1400ec520: registry static-init thunk; sets TLS tag 0x66, runs virtual registration on sub_14019d780(), restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b4a60(void);
extern "C" char desc_1420d1ae0[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400ec520() {
    {
        TagScope g(&core1_tlsAllocTag, 0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(desc_1420d1ae0);
    }
    return crt_atexit(dtor_1417b4a60);
}
