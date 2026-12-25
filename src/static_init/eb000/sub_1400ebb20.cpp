// name: Setting_fDriveGain_GrabIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1cf0 is the setting "fDriveGain:GrabIK")
// sub_1400ebb20: TLS-tagged virtual init call on sub_14019d780 result, then atexit(dtor_1417b4420).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d1cf0[];
extern "C" void dtor_1417b4420(void);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400ebb20() {
    {
        TagScope g;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->InsertSetting((void*)DAT_1420d1cf0);
    }
    return crt_atexit(dtor_1417b4420);
}
