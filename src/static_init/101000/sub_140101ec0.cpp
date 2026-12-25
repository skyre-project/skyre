// name: Setting_fVolumetricLightingDensityContribution_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7150 is the setting "fVolumetricLightingDensityContribution:Display")
// sub_140101ec0: TLS-tagged static init (tag 0x66 around sub_14019d780 vcall), then atexit(dtor_1417c24d0)
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d7150[];
extern "C" void dtor_1417c24d0(void);

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned saved;
    TagScope() { saved = cellaudit_tls768; cellaudit_tls768 = 0x66; }
    ~TagScope() { cellaudit_tls768 = saved; }
};
}

extern "C" int sub_140101ec0() {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d7150);
    }
    return crt_atexit(dtor_1417c24d0);
}
