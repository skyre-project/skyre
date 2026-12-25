// name: Setting_fLThumbDeadzone_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccd80 is the setting "fLThumbDeadzone:Controls")
// sub_1400e43d0: TLS tag scope (0x66) around vfunc call on sub_14019d780(), then atexit(dtor_1417b13a0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b13a0(void);
extern "C" char DAT_1420ccd80[];

extern "C" __declspec(thread) unsigned tls_tag_768;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope() { old = tls_tag_768; tls_tag_768 = 0x66; }
    __forceinline ~TagScope() { tls_tag_768 = old; }
};
}

extern "C" int sub_1400e43d0(void) {
    {
        TagScope t;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420ccd80);
    }
    return crt_atexit(dtor_1417b13a0);
}
