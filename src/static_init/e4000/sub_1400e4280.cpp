// name: Setting_bGamepadEnable_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420ccd48 is the setting "bGamepadEnable")
// Registry static-init thunk: TLS-scoped registration of DAT_1420ccd48 then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b12c0(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420ccd48[];

extern "C" int sub_1400e4280() {
    unsigned int idx = g_tls_index;
    int* p;
    int saved;
    try {
        p = (int*)(*((char**)__readgsqword(0x58) + idx) + 0x768);
        saved = *p;
        *p = 0x66;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting(DAT_1420ccd48);
        *p = saved;
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417b12c0);
}
