// name: Setting_fAvoidanceDistanceRadiusMult_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3f18 is the setting "fAvoidanceDistanceRadiusMult:Pathfinding")
// sub_1400f12e0: registry static-init thunk; sets TLS tag 0x66 around a vcall, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d3f18[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fAvoidanceDistanceRadiusMult_Pathfinding_AtExit();  // 1417b5d80

extern "C" int sub_1400f12e0() {
    unsigned idx = g_tls_index;
    char* tls = ((char**)__readgsqword(0x58))[idx];
    unsigned off = 0x768;
    unsigned old = *(unsigned*)(tls + off);
    *(unsigned*)(tls + off) = 0x66;
    try {
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d3f18);
    } catch (...) {
        throw;
    }
    *(unsigned*)(tls + off) = old;
    return crt_atexit(Setting_fAvoidanceDistanceRadiusMult_Pathfinding_AtExit);
}
