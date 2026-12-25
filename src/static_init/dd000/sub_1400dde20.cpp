// name: Setting_bAlwaysDriveRagdoll_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5c68 is the setting "bAlwaysDriveRagdoll:Animation")
// sub_1400dde20: TLS tag scope (set 0x66), vtbl[1] call on sub_14019d780() object, restore, tail atexit(sub_1417b0730)
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bAlwaysDriveRagdoll_Animation_AtExit(void);  // 1417b0730
extern "C" char DAT_1420c5c68[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400dde20(void) {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420c5c68);
    }
    return crt_atexit(Setting_bAlwaysDriveRagdoll_Animation_AtExit);
}
