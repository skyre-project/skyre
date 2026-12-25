// name: Setting_bUseSunbeams_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b60e0 is the setting "bUseSunbeams:Display")
// Registry static-init thunk: TLS tag scope around a virtual registration call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bUseSunbeams_Display_AtExit(void);  // 141795600
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b60e0[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009c380() {
    unsigned idx = g_tls_index;
    unsigned* tag = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8) + 0x768);
    {
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420b60e0);
    }
    return crt_atexit(Setting_bUseSunbeams_Display_AtExit);
}
