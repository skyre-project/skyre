// name: Setting_bAllowScriptedAutosave_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5480 is the setting "bAllowScriptedAutosave:SaveGame")
// sub_14009a160: registry static-init thunk; sets TLS tag 0x66 around a vtable call, then atexit(sub_141793780).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bAllowScriptedAutosave_SaveGame_AtExit(void);  // 141793780
extern "C" char DAT_1420b5480[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_14009a160(void) {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b5480);
    }
    return crt_atexit(Setting_bAllowScriptedAutosave_SaveGame_AtExit);
}
