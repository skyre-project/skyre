// name: Setting_fRatioIncreasePerSeconds_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0460 is the setting "fRatioIncreasePerSeconds:Display")
// sub_1400ea1f0: registry static-init thunk; TLS tag 0x66 around vcall, then atexit(sub_1415a7930(sub_1417b3390)).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fRatioIncreasePerSeconds_Display_AtExit(void);  // 1417b3390
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d0460[];

extern "C" int sub_1400ea1f0(void) {
    try {
        unsigned off = 0x768;
        unsigned idx = g_tls_index;
        char* tls = (char*)((void**)__readgsqword(0x58))[idx];
        unsigned old = *(unsigned*)(tls + off);
        *(unsigned*)(tls + off) = 0x66;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420d0460);
        *(unsigned*)(tls + off) = old;
    } catch (...) {
        throw;
    }
    return crt_atexit(Setting_fRatioIncreasePerSeconds_Display_AtExit);
}
