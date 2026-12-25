// name: Setting_bFootIK_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5af8 is the setting "bFootIK:Animation")
// Registry static-init thunk: sets TLS tag 0x66, calls vfunc+8 on sub_14019d780() with DAT_1420c5af8, restores tag, tail-calls atexit(sub_1417b0820).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bFootIK_Animation_AtExit(void);  // 1417b0820
extern "C" char DAT_1420c5af8[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400ddf70() {
    {
        TagScope s;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420c5af8);
    }
    return crt_atexit(Setting_bFootIK_Animation_AtExit);
}
