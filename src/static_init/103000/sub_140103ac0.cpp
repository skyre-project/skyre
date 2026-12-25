// name: Setting_iSaveGameScreenShotHeighWSt_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7360 is the setting "iSaveGameScreenShotHeighWSt:Display")
// sub_140103ac0: scoped TLS tag 0x66 around a vtable call on sub_1401b5310's object, then atexit(dtor_1417c3610).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d7360[];
extern "C" void dtor_1417c3610(void);

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned old;
    TagScope(unsigned v) { old = g_tlsTag; g_tlsTag = v; }
    ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_140103ac0() {
    {
        TagScope s(0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d7360);
    }
    return crt_atexit(dtor_1417c3610);
}
