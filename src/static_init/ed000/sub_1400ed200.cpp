// name: Setting_bUseCharRBExtrapolation_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d24e0 is the setting "bUseCharRBExtrapolation:HAVOK")
// sub_1400ed200: registry static-init thunk; sets TLS tag 0x66, registers a vtable call, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bUseCharRBExtrapolation_HAVOK_AtExit(void);  // 1417b5040
extern "C" char DAT_1420d24e0[];
extern "C" unsigned int DAT_14369a278;

extern "C" int sub_1400ed200(void) {
    unsigned int idx = g_tls_index;
    int* p = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8) + 0x768);
    int old;
    try {
        old = *p;
        *p = 0x66;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d24e0);
        *p = old;
    } catch (...) {
        throw;
    }
    return crt_atexit(Setting_bUseCharRBExtrapolation_HAVOK_AtExit);
}
