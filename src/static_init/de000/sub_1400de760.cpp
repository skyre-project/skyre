// name: Setting_bRandomizeGraphSeed_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5cc0 is the setting "bRandomizeGraphSeed:Animation")
// sub_1400de760: set TLS tag 0x66 around a vtable call on sub_14019d780(), restore, then atexit(sub_1417b0b70).
#include "types/INISettingCollection.h"
#include <windows.h>

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bRandomizeGraphSeed_Animation_AtExit(void);  // 1417b0b70
extern "C" char DAT_1420c5cc0[];

extern "C" int sub_1400de760() {
    {
        TagScope g(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420c5cc0);
    }
    return crt_atexit(Setting_bRandomizeGraphSeed_Animation_AtExit);
}
