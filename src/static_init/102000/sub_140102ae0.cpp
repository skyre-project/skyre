// name: Setting_bEnableFrontToBackPrepass_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d72c8 is the setting "bEnableFrontToBackPrepass:Display")
// sub_140102ae0: TLS-tagged static init; calls obj->vfunc1(&DAT_1420d72c8) then atexit(dtor_1417c2d40).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d72c8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c2d40(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        unsigned idx = g_tls_index;
        slot = (unsigned*)(*((char**)__readgsqword(0x58) + idx) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140102ae0() {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d72c8);
    }
    return crt_atexit(dtor_1417c2d40);
}
