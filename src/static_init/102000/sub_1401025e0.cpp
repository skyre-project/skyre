// name: Setting_iVolumetricLightingTextureDepthMedium_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6fe8 is the setting "iVolumetricLightingTextureDepthMedium:Display")
// sub_1401025e0: TLS tag scope (+0x768 = 0x66) around vcall on sub_14019d780(), then atexit(dtor_1417c2980).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d6fe8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c2980(void);

namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope() {
        unsigned int idx = g_tls_index;
        char* tls = ((char**)__readgsqword(0x58))[idx];
        slot = (int*)(tls + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401025e0() {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d6fe8);
    }
    return crt_atexit(dtor_1417c2980);
}
