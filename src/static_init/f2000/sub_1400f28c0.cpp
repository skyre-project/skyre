// name: Setting_iMaxObstacleBuildPerFrame_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4318 is the setting "iMaxObstacleBuildPerFrame:Pathfinding")
// sub_1400f28c0: sets TLS tag 0x66, calls vfunc+8 on sub_14019d780() with DAT_1420d4318, restores tag, registers atexit dtor.
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d4318[];
extern "C" void dtor_1417b69d0(void);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f28c0() {
    {
        TagScope g(0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d4318);
    }
    return crt_atexit(dtor_1417b69d0);
}
