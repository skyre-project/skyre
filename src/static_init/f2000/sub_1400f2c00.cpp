// name: Setting_fTweeningMaxPercentSpeedDelta_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4390 is the setting "fTweeningMaxPercentSpeedDelta:Pathfinding")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400f2c00: TLS-tagged registry init (obj = sub_14019d780(); obj->vt[1](obj, desc)); atexit(dtor_1417b6ab0)
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d4390[];
extern "C" unsigned int DAT_14369a278;
extern "C" void dtor_1417b6ab0(void);

extern "C" int sub_1400f2c00(void) {
    try {
        unsigned long long off = 0x768;
        unsigned idx = g_tls_index;
        char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
        unsigned saved = *(unsigned int*)(tls + off);
        *(unsigned int*)(tls + off) = 0x66;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d4390);
        *(unsigned int*)(tls + off) = saved;
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417b6ab0);
}
