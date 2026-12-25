// name: Setting_bUseHardDriveCache_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5de0 is the setting "bUseHardDriveCache:General")
// sub_14009c310: TLS-tagged static init (tag 0x66 around registry vcall), then atexit(sub_1417955b0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bUseHardDriveCache_General_AtExit(void);  // 1417955b0
extern "C" char DAT_1420b5de0[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned* p) : slot(p), old(*p) { *p = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009c310() {
    {
        TagScope g(&core1_tlsAllocTag);
        INISettingCollection* v3 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v3->InsertSetting(DAT_1420b5de0);
    }
    return crt_atexit(Setting_bUseHardDriveCache_General_AtExit);
}
