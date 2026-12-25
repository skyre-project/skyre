// name: Setting_iVolumetricLightingNoiseTextureWidth_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7078 is the setting "iVolumetricLightingNoiseTextureWidth:Display")
// sub_140102420: TLS-tag scoped static init registering atexit dtor sub_1417c2840.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iVolumetricLightingNoiseTextureWidth_Display_AtExit(void);  // 1417c2840
extern "C" char DAT_1420d7078[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag) { old = *slot; *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140102420(void)
{
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d7078);
    }
    return crt_atexit(Setting_iVolumetricLightingNoiseTextureWidth_Display_AtExit);
}
