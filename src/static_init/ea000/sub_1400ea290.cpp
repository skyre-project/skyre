// name: Setting_iSize_H_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d02c8 is the setting "iSize H:Display")
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iSize_H_Display_AtExit(void);  // 1417b33f0
extern "C" char DAT_1420d02c8[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned saved;
    unsigned* slot;
    TagScope() { slot = &core1_tlsAllocTag; saved = *slot; *slot = 0x66; }
    ~TagScope() { *slot = saved; }
};
}

extern "C" int sub_1400ea290() {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d02c8);
    }
    return crt_atexit(Setting_iSize_H_Display_AtExit);
}
