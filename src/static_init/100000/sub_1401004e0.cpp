// name: Setting_bEnableImprovedSnow_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6ce0 is the setting "bEnableImprovedSnow:Display")
// sub_1401004e0: set TLS tag 0x66, call vtable+8 on sub_1401b5310() with DAT_1420d6ce0, restore tag, atexit(dtor_1417c1840).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c1840(void);
extern "C" char DAT_1420d6ce0[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s) { old = *s; *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401004e0() {
    {
        TagScope scope(&core1_tlsAllocTag, 0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d6ce0);
    }
    return crt_atexit(dtor_1417c1840);
}
