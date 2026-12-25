// name: Setting_iLocation_Y_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d02f8 is the setting "iLocation Y:Display")
// sub_1400ea370: TLS tag-scope guard around registry virtual call, then atexit(dtor_1417b3490).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b3490(void);
extern "C" char DAT_1420d02f8[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x66;
    }
    ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" int sub_1400ea370() {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d02f8);
    }
    return crt_atexit(dtor_1417b3490);
}
