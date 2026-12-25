// name: Setting_iSaveGameScreenShotWidth_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7318 is the setting "iSaveGameScreenShotWidth:Display")
// sub_140103b30: TLS-tag scope (0x66) around getter + vcall slot 1, then tail-call atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d7318[];
extern "C" void Setting_iSaveGameScreenShotWidth_Display_AtExit(void);  // 1417c3660

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_140103b30() {
    TagScope scope;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    obj->InsertSetting((void*)DAT_1420d7318);
    return crt_atexit(Setting_iSaveGameScreenShotWidth_Display_AtExit);
}
