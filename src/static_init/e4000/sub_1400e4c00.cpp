// name: Setting_bJoblistActiveWait_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ceaa8 is the setting "bJoblistActiveWait:General")
// sub_1400e4c00: TLS-tag scope guard (set 0x66 around vfunc call), then atexit(dtor_1417b1a80)
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b1a80(void);
extern "C" char DAT_1420ceaa8[];

extern "C" __declspec(thread) unsigned g_tls_tag_768;

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(g_tls_tag_768) { g_tls_tag_768 = v; }
    ~TagScope() { g_tls_tag_768 = old; }
};
}

extern "C" int sub_1400e4c00(void) {
    {
        TagScope g(0x66);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420ceaa8);
    }
    return crt_atexit(dtor_1417b1a80);
}
