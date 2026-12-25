// name: Setting_iVolumetricLightingTextureWidthMedium_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6fb8 is the setting "iVolumetricLightingTextureWidthMedium:Display")
// Sets TLS tag 0x66 around a virtual call on sub_14019d780()'s result, then registers sub_1417c2c50 via sub_1415a7930.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iVolumetricLightingTextureWidthMedium_Display_AtExit(void);  // 1417c2c50
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d6fb8[];

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope() {
        slot = (unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401029d0() {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d6fb8);
    }
    return crt_atexit(Setting_iVolumetricLightingTextureWidthMedium_Display_AtExit);
}
