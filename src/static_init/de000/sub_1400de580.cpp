// name: Setting_bUseSpeedSampler_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5ca0 is the setting "bUseSpeedSampler:Animation")
// sub_1400de580: TLS-tagged scope guard around vcall on sub_14019d780() result, then atexit(sub_1417b0af0).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&cellaudit_tls768), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bUseSpeedSampler_Animation_AtExit(void);  // 1417b0af0
extern "C" char DAT_1420c5ca0[];

extern "C" int sub_1400de580() {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420c5ca0);
    }
    return crt_atexit(Setting_bUseSpeedSampler_Animation_AtExit);
}
