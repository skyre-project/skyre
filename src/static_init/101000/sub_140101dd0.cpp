// name: Setting_bVolumetricLightingUpdateWeather_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7108 is the setting "bVolumetricLightingUpdateWeather:Display")
// sub_140101dd0: set TLS tag 0x66 around a vtable call on sub_14019d780(), restore it, then atexit(sub_1417c2430).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q) { old = *q; *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bVolumetricLightingUpdateWeather_Display_AtExit(void);  // 1417c2430
extern "C" char DAT_1420d7108[];
extern "C" unsigned DAT_14369a278;

extern "C" int sub_140101dd0() {
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    int* p = (int*)&tls->allocTag;
    {
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d7108);
    }
    return crt_atexit((void (*)(void))Setting_bVolumetricLightingUpdateWeather_Display_AtExit);
}
