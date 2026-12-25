// name: Setting_fSnowSparklesColorG_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d89c8 is the setting "fSnowSparklesColorG:Display")
// sub_140105ab0: registry static-init thunk; sets TLS tag 0x66 around getter+vtable register call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d89c8[];
extern "C" void dtor_1417c4b10(void);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned saved;
    TagScope() { saved = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

extern "C" int sub_140105ab0() {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d89c8);
    }
    return crt_atexit(dtor_1417c4b10);
}
