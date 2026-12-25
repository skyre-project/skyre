// name: Setting_bCharacterLighting_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6ae8 is the setting "bCharacterLighting:Display")
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bCharacterLighting_Display_AtExit(void);  // 1417c1230
extern "C" char DAT_1420d6ae8[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// registers a static-init destructor after running the vtable registration call under the TLS tag scope
extern "C" int sub_1400ffc10() {
    {
        TagScope s;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d6ae8);
    }
    return crt_atexit(Setting_bCharacterLighting_Display_AtExit);
}
