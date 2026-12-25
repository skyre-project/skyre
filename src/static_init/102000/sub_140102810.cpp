// name: Setting_iVolumetricLightingTextureHeightLow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6f70 is the setting "iVolumetricLightingTextureHeightLow:Display")
// sub_140102810: sets TLS tag 0x66 at module-TLS+0x768, calls vfunc slot 1 on sub_14019d780() result, restores tag, then atexit(sub_1417c2b10).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d6f70[];
extern "C" void dtor_1417c2b10(void);
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* tag;
    unsigned old;
    TagScope() {
        tag = (unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *tag;
        *tag = 0x66;
    }
    ~TagScope() {
        *tag = old;
    }
};
}

extern "C" int sub_140102810(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d6f70);
    }
    return crt_atexit(dtor_1417c2b10);
}
