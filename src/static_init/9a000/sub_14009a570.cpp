// name: Setting_iAutoSaveCount_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5528 is the setting "iAutoSaveCount:SaveGame")
// Registry static-init thunk: TLS tag scope around registration, then atexit(dtor_141793a50).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141793a50(void);
extern "C" char DAT_1420b5528[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_14009a570() {
    {
        TagScope s;
        INISettingCollection* v3 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v3->InsertSetting((void*)DAT_1420b5528);
    }
    return crt_atexit(dtor_141793a50);
}
