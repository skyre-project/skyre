// name: Setting_bWorldMapNoSkyDepthBlur_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d91a8 is the setting "bWorldMapNoSkyDepthBlur:MapMenu")
// sub_140109250: TLS-tagged static init; calls vfunc+8 on sub_14019d780() then atexit(dtor_1417c69c0).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c69c0(void);
extern "C" char DAT_1420d91a8[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned saved;
    TagScope() {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x66;
    }
    ~TagScope() {
        core1_tlsAllocTag = saved;
    }
};
}

extern "C" int sub_140109250() {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d91a8);
    }
    return crt_atexit(dtor_1417c69c0);
}
