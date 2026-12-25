// name: Setting_fSpecularSparklesIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8920 is the setting "fSpecularSparklesIntensity:Display")
// sub_140105e30: static-init thunk; sets TLS tag 0x66, calls vtbl[1] on registry singleton with DAT_1420d8920, restores tag, atexit(dtor_1417c4d40).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4d40(void);
extern "C" char DAT_1420d8920[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_140105e30() {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8920);
    }
    return crt_atexit(dtor_1417c4d40);
}
