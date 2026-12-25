// name: Setting_bUseThreadedTempEffects_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5bb8 is the setting "bUseThreadedTempEffects:General")
// sub_14009c4d0: registry static-init thunk; sets TLS tag 0x66, registers sub_1417956f0 via vcall, restores tag, atexit.
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420b5bb8[];
extern "C" void Setting_bUseThreadedTempEffects_General_AtExit(void);  // 1417956f0

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009c4d0(void) {
    {
        TagScope t(&core1_tlsAllocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420b5bb8);
    }
    return crt_atexit(Setting_bUseThreadedTempEffects_General_AtExit);
}
