// name: Setting_bForceLowDetailWater_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6d80 is the setting "bForceLowDetailWater:Water")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Registry static-init thunk: sets module-TLS tag 0x66, calls vtbl+8 registration, restores tag, atexit(dtor).
extern "C" int DAT_14369a278;
extern "C" char desc_1420d6d80[];
extern "C" void dtor_1417c20e0(void);
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_140101780() {
    unsigned idx = (unsigned)g_tls_index;
    try {
        int* p = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8) + 0x768);
        int old = *p;
        *p = 0x66;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(desc_1420d6d80);
        *p = old;
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c20e0);
}
