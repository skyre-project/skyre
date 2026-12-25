// name: Setting_fVolumetricLightingIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d70d8 is the setting "fVolumetricLightingIntensity:Display")
// sub_140101fc0: static-init thunk; sets TLS tag 0x66, calls obj->vfn[1](&DAT_1420d70d8), restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d70d8[];
extern "C" void dtor_1417c2570(void);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned saved;
    TagScope(unsigned v) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

extern "C" int sub_140101fc0() {
    {
        TagScope tag(0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d70d8);
    }
    return crt_atexit(dtor_1417c2570);
}
