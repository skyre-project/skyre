// name: Setting_bAlwaysSaveAllInfo_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c7970 is the setting "bAlwaysSaveAllInfo:Animation")
// Static init: under TLS alloc-tag scope 0x66, register descriptor with registry (vfunc +8), then atexit dtor.
#include "types/INISettingCollection.h"
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b0cf0(void);
extern "C" char DAT_1420c7970[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400e15b0()
{
    {
        TagScope scope;
        INISettingCollection* reg = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        reg->InsertSetting(DAT_1420c7970);
    }
    return crt_atexit(dtor_1417b0cf0);
}
