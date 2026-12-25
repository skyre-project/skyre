// name: Setting_iSnowNoiseTextureSize_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d89f8 is the setting "iSnowNoiseTextureSize")
// Static-init thunk: under TLS alloc-tag 0x66, register descriptor with registry singleton, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d89f8[];
extern "C" void dtor_1417c4d90(void);

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope() : slot(&core1_tlsAllocTag) { old = *slot; *slot = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140105eb0()
{
    {
        TagScope g;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420d89f8);
    }
    return crt_atexit(dtor_1417c4d90);
}
