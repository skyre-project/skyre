// name: Setting_uIBLFBlurRadiusX_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d85c8 is the setting "uIBLFBlurRadiusX:Display")
// sub_140104b30: TLS tag scope (save +0x768, set 0x66, vcall, restore) then atexit(dtor_1417c40c0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c40c0(void);
extern "C" char DAT_1420d85c8[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    __forceinline TagScope() {
        unsigned int idx = g_tls_index;
        char** tls = (char**)__readgsqword(0x58);
        p = (int*)(tls[idx] + 0x768);
        old = *p;
        *p = 0x66;
    }
    __forceinline ~TagScope() {
        *p = old;
    }
};
}

extern "C" int sub_140104b30(void)
{
    {
        TagScope g;
        INISettingCollection* v3 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v3->InsertSetting(DAT_1420d85c8);
    }
    return crt_atexit(dtor_1417c40c0);
}
