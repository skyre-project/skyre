// name: Setting_uIBLFLateralRepeat_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8628 is the setting "uIBLFLateralRepeat:Display")
// sub_140104c10: TLS tag scope guard around vcall on sub_14019d780(), then tail atexit(sub_1417c4160)
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_uIBLFLateralRepeat_Display_AtExit(void);  // 1417c4160
extern "C" char DAT_1420d8628[];

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagGuard {
    unsigned* slot;
    unsigned old;
    __forceinline TagGuard(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    __forceinline ~TagGuard() { *slot = old; }
};
}

extern "C" int sub_140104c10() {
    {
        TagGuard g(&cellaudit_tls768);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d8628);
    }
    return crt_atexit(Setting_uIBLFLateralRepeat_Display_AtExit);
}
