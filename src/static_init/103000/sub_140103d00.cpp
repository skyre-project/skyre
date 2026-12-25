// name: Setting_bUseFilmicCurve_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7dc0 is the setting "bUseFilmicCurve:Display")
// sub_140103d00: TLS-tagged static init; registers dtor_1417c37b0 via atexit
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c37b0(void);
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d7dc0[];

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope() {
        slot = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140103d00(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d7dc0);
    }
    return crt_atexit(dtor_1417c37b0);
}
