// name: Setting_sSaveGameScreenshotName_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b53f0 is the setting "sSaveGameScreenshotName")
// sub_140099fe0: TLS-tag-scoped registration of a static-init object, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420b53f0[];
extern "C" char DAT_141793680[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_sSaveGameScreenshotName_AtExit(void);  // 141793680

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140099fe0() {
    unsigned* tag = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
    {
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420b53f0);
    }
    return crt_atexit(Setting_sSaveGameScreenshotName_AtExit);
}
