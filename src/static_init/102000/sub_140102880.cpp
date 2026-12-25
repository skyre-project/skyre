// name: Setting_iVolumetricLightingTextureHeightMedium_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6fd0 is the setting "iVolumetricLightingTextureHeightMedium:Display")
// sub_140102880: TLS tag-scope guard around a vcall on sub_14019d780(), then atexit(dtor_1417c2b60).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d6fd0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c2b60(void);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        unsigned idx = g_tls_index;
        char* tls = (char*)__readgsqword(0x58);
        p = (int*)(*(char**)(tls + (unsigned __int64)idx * 8) + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140102880()
{
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d6fd0);
    }
    return crt_atexit(dtor_1417c2b60);
}
