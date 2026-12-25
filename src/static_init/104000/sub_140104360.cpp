// name: Setting_fReinhardWhiteScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7dd8 is the setting "fReinhardWhiteScale:Display")
// sub_140104360: registry static-init thunk; sets TLS tag 0x66 around factory call, then atexit(dtor_1417c3bc0).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c3bc0(void);
extern "C" char DAT_1420d7dd8[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_140104360() {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d7dd8);
    }
    return crt_atexit(dtor_1417c3bc0);
}
