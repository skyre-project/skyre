// name: Setting_iCollisionSoundTimeDelta_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b56f0 is the setting "iCollisionSoundTimeDelta:Audio")
// Registry static-init thunk: sets TLS scope tag 0x66, registers DAT_1420b56f0 with the registry, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iCollisionSoundTimeDelta_Audio_AtExit(void);  // 1417944e0
extern "C" char DAT_1420b56f0[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag) {
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() {
        *slot = old;
    }
};
}

extern "C" int sub_14009ac80() {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b56f0);
    }
    return crt_atexit(Setting_iCollisionSoundTimeDelta_Audio_AtExit);
}
