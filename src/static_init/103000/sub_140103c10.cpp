// name: Setting_iShadowMaskQuarter_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7300 is the setting "iShadowMaskQuarter:Display")
// sub_140103c10: TLS tag-scope (0x66) around vtable registration, then tail atexit(dtor_1417c3700).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" __declspec(thread) unsigned g_tlsTag768;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d7300[];
extern "C" void dtor_1417c3700(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() { slot = &g_tlsTag768; old = *slot; *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140103c10() {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d7300);
    }
    return crt_atexit(dtor_1417c3700);
}
