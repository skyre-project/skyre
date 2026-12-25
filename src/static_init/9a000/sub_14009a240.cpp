// name: Setting_bCheckForMissingContentOnStartup_Gameplay_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5438 is the setting "bCheckForMissingContentOnStartup:Gameplay")
// Registry static-init thunk: sets TLS tag 0x66, registers a factory, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bCheckForMissingContentOnStartup_Gameplay_AtExit(void);  // 141793820
extern "C" char DAT_1420b5438[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&g_tlsTag), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009a240() {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b5438);
    }
    return crt_atexit(Setting_bCheckForMissingContentOnStartup_Gameplay_AtExit);
}
