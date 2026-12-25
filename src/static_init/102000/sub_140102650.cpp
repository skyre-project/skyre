// name: Setting_iVolumetricLightingTextureFormatHigh_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7060 is the setting "iVolumetricLightingTextureFormatHigh:Display")
// sub_140102650: TLS-tag-scoped vtable call on sub_14019d780() result, then tail atexit(sub_1417c29d0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d7060[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iVolumetricLightingTextureFormatHigh_Display_AtExit(void);  // 1417c29d0

namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    TagScope() {
        unsigned int idx = g_tls_index;
        char* base = *((char**)__readgsqword(0x58) + idx);
        p = (unsigned int*)(base + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140102650(void) {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d7060);
    }
    return crt_atexit(Setting_iVolumetricLightingTextureFormatHigh_Display_AtExit);
}
