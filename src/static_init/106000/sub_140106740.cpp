// name: Setting_fSnowSSSStrength_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8ba8 is the setting "fSnowSSSStrength:Display")
// sub_140106740: TLS-tagged static init thunk; calls singleton vfunc+8 with desc, then atexit(dtor_1417c5330).
#include "types/INISettingCollection.h"
#include <stddef.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5330(void);
extern "C" char DAT_1420d8ba8[];

extern "C" __declspec(thread) unsigned g_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(g_tlsAllocTag) { g_tlsAllocTag = 0x66; }
    ~TagScope() { g_tlsAllocTag = old; }
};
}

extern "C" int sub_140106740(void) {
    int r;
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8ba8);
    }
    r = crt_atexit(dtor_1417c5330);
    return r;
}
