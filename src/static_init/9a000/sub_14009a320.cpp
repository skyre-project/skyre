// name: Setting_bCopySaveGameToHostOrMemStick_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b54c8 is the setting "bCopySaveGameToHostOrMemStick:SaveGame")
// sub_14009a320: registry static-init thunk; sets TLS tag 0x66 around a registration call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bCopySaveGameToHostOrMemStick_SaveGame_AtExit(void);  // 1417938c0
extern "C" char DAT_1420b54c8[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009a320() {
    {
        TagScope g(&core1_tlsAllocTag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b54c8);
    }
    return crt_atexit(Setting_bCopySaveGameToHostOrMemStick_SaveGame_AtExit);
}
