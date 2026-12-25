// name: Setting_bScreenSpaceReflectionEnabled_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d86a8 is the setting "bScreenSpaceReflectionEnabled:Display")
// TLS-tagged registration thunk: sets tag 0x66 at TLS+0x768, calls getter + vcall, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d86a8[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c42a0(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140104dd0() {
    unsigned* tag = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x768);
    {
        TagScope g(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d86a8);
    }
    return crt_atexit(dtor_1417c42a0);
}
