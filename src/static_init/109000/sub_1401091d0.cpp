// name: Setting_fPoissonRadiusScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9148 is the setting "fPoissonRadiusScale:Display")
// sub_1401091d0: TLS-tagged registry init (sub_14019d780()->vt[1](DAT_1420d9148)), then atexit(dtor_1417c6970).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c6970(void);
extern "C" char DAT_1420d9148[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1401091d0() {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d9148);
    }
    return crt_atexit(dtor_1417c6970);
}
