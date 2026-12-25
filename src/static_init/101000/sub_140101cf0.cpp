// name: Setting_bVolumetricLightingEnable_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d70f0 is the setting "bVolumetricLightingEnable:Display")
// sub_140101cf0: TLS-tagged static-init thunk; runs vcall on sub_1401b5310() result, then atexit(sub_1417c2390).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bVolumetricLightingEnable_Display_AtExit(void);  // 1417c2390
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d70f0[];

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140101cf0() {
    {
        unsigned idx = (unsigned)g_tls_index;
        int* tag = (int*)(*((char**)__readgsqword(0x58) + idx) + 0x768);
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d70f0);
    }
    return crt_atexit(Setting_bVolumetricLightingEnable_Display_AtExit);
}
