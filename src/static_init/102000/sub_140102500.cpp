// name: Setting_iVolumetricLightingTextureDepthHigh_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7048 is the setting "iVolumetricLightingTextureDepthHigh:Display")
// sub_140102500: TLS tag-scope guard around vtbl[1](sub_14019d780(), &DAT_1420d7048), then atexit(sub_1417c28e0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iVolumetricLightingTextureDepthHigh_Display_AtExit(void);  // 1417c28e0
extern "C" char DAT_1420d7048[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140102500() {
    {
        TagScope ts((unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d7048);
    }
    return crt_atexit(Setting_iVolumetricLightingTextureDepthHigh_Display_AtExit);
}
