// name: Setting_bEnableVolumetricLighting_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8eb8 is the setting "bEnableVolumetricLighting:Display")
// sub_140107700: TLS-tagged scope around a vtable call on sub_14019d780(), then atexit(dtor_1417c5ca0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d8eb8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5ca0(void);

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope() {
        slot = (unsigned int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140107700(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8eb8);
    }
    return crt_atexit(dtor_1417c5ca0);
}
