// name: Setting_fMinNormalizedSpeedForSlowdown_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3e70 is the setting "fMinNormalizedSpeedForSlowdown:Pathfinding")
// sub_1400f1560: TLS-tagged registry static-init thunk; calls vtable[1] on the registry object, then atexit(sub_1417b5f10).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fMinNormalizedSpeedForSlowdown_Pathfinding_AtExit(void);  // 1417b5f10
extern "C" char DAT_1420d3e70[];
extern "C" unsigned int DAT_14369a278;

extern "C" int sub_1400f1560(void) {
    unsigned int idx = g_tls_index;
    char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
    unsigned int off = 0x768;
    unsigned int old = *(unsigned int*)(tls + off);
    *(unsigned int*)(tls + off) = 0x66;
    try {
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420d3e70);
    } catch (...) {
        *(unsigned int*)(tls + off) = old;
        throw;
    }
    *(unsigned int*)(tls + off) = old;
    return crt_atexit(Setting_fMinNormalizedSpeedForSlowdown_Pathfinding_AtExit);
}
