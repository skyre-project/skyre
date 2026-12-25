// name: Setting_fAvoidNodeCost_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d45c0 is the setting "fAvoidNodeCost:Pathfinding")
// sub_1400f3670: TLS-tagged static-init thunk; calls sub_14019d780()->vfunc[1](&DAT_1420d45c0) under tag 0x66, then atexit(dtor_1417b6e60).
#include "types/INISettingCollection.h"
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b6e60(void);
extern "C" char DAT_1420d45c0[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

extern "C" int sub_1400f3670() {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d45c0);
    }
    return crt_atexit(dtor_1417b6e60);
}
