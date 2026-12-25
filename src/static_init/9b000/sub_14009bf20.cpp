// name: Setting_bPreCullActors_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5df8 is the setting "bPreCullActors:General")
// TLS tag scope guard around a vtable call, then atexit(sub_1417952e0) tail call.
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bPreCullActors_General_AtExit(void);  // 1417952e0
extern "C" char DAT_1420b5df8[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009bf20() {
    {
        TagScope scope(&core1_tlsAllocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420b5df8);
    }
    return crt_atexit(Setting_bPreCullActors_General_AtExit);
}
