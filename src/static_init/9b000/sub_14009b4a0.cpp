// name: Setting_bAlwaysActive_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b58b8 is the setting "bAlwaysActive:General")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bAlwaysActive_General_AtExit(void);  // 141794b60
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420b58b8[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope() {
        unsigned idx = g_tls_index;
        char* base = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
        slot = (unsigned*)(base + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b4a0(void) {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b58b8);
    }
    return crt_atexit(Setting_bAlwaysActive_General_AtExit);
}
