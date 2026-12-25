// name: Setting_fDynamicDOFFarRange_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8f60 is the setting "fDynamicDOFFarRange:Display")
// sub_1401079d0: set TLS tag 0x66, call sub_14019d780() and vcall slot 1 with DAT_1420d8f60, restore tag, tail-call atexit(sub_1417c5e80).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fDynamicDOFFarRange_Display_AtExit(void);  // 1417c5e80
extern "C" char DAT_1420d8f60[];

namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&cellaudit_tls768) {
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() {
        *slot = old;
    }
};
}

extern "C" int sub_1401079d0() {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8f60);
    }
    return crt_atexit(Setting_fDynamicDOFFarRange_Display_AtExit);
}
