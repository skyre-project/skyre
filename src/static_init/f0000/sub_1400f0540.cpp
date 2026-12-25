// name: Setting_rDebugTextColor_Menu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d30b0 is the setting "rDebugTextColor:Menu")
// sub_1400f0540: TLS tag-scoped registry init thunk; calls vtable slot 1 on sub_14019d780() result, then atexit(sub_1417b5900 dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d30b0[];
extern "C" void Setting_rDebugTextColor_Menu_AtExit(void);  // 1417b5900

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        unsigned idx = g_tls_index;
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (uint64_t)idx * 8) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() {}
};
}

extern "C" int sub_1400f0540() {
    TagScope g;
    INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    r->InsertSetting((void*)DAT_1420d30b0);
    *g.slot = g.old;
    return crt_atexit(Setting_rDebugTextColor_Menu_AtExit);
}
