// name: Setting_bBreakOnValidationWarning_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d03e8 is the setting "bBreakOnValidationWarning:Display")
// sub_1400e9a50: registry static-init thunk; sets TLS tag 0x66 around vtable registration, then atexit(sub_1417b2e90).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bBreakOnValidationWarning_Display_AtExit(void);  // 1417b2e90
extern "C" char DAT_1420d03e8[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned old;
    TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400e9a50() {
    {
        TagScope scope;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420d03e8);
    }
    return crt_atexit(Setting_bBreakOnValidationWarning_Display_AtExit);
}
