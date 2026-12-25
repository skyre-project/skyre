// name: Setting_fSunUpdateThreshold_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9480 is the setting "fSunUpdateThreshold:Display")
// Static-init thunk: sets TLS tag 0x66 around registry call, restores it, then atexit(dtor_1417c6d20).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d9480[];
extern "C" void dtor_1417c6d20(void);

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(cellaudit_tls768) { cellaudit_tls768 = 0x66; }
    ~TagScope() { cellaudit_tls768 = old; }
};
}

extern "C" int sub_1401098a0() {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d9480);
    }
    return crt_atexit(dtor_1417c6d20);
}
