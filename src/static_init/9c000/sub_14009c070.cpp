// name: Setting_bShowMarkers_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6128 is the setting "bShowMarkers:Display")
// Tag-scoped virtual call on TLS object, then tail-call atexit(sub_1417953d0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b6128[];
extern "C" void Setting_bShowMarkers_Display_AtExit(void);  // 1417953d0
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = (unsigned*)((char*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009c070(void) {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b6128);
    }
    return crt_atexit(Setting_bShowMarkers_Display_AtExit);
}
