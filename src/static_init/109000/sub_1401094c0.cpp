// name: Setting_bDirShadowMapFullViewPort_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d94c8 is the setting "bDirShadowMapFullViewPort:Display")
// TLS tag scope guard around a vtable call on sub_14019d780(), then atexit(sub_1417c6aa0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d94c8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bDirShadowMapFullViewPort_Display_AtExit(void);  // 1417c6aa0

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope() {
        char* base = (char*)*((char**)__readgsqword(0x58) + g_tls_index);
        slot = (unsigned int*)(base + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401094c0() {
    {
        TagScope g;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)Setting_bDirShadowMapFullViewPort_Display);
    }
    return crt_atexit(Setting_bDirShadowMapFullViewPort_Display_AtExit);
}
