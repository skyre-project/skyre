// name: Setting_fAvoidPreferredTriangleCrossingMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4100 is the setting "fAvoidPreferredTriangleCrossingMultiplier:Pathfinding")
// sub_1400f1ef0: TLS tag-scope static-init thunk; calls vtbl+8 on sub_14019d780() result with &DAT_1420d4100, then atexit(dtor_1417b63d0).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b63d0(void);
extern "C" char DAT_1420d4100[];

namespace {
struct TagScope {
    unsigned old;
    TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400f1ef0(void) {
    {
        TagScope scope;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d4100);
    }
    return crt_atexit(dtor_1417b63d0);
}
