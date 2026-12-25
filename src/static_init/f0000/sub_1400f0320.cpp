// name: Setting_sFontConfigFile_Fonts_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2fd8 is the setting "sFontConfigFile:Fonts")
// sub_1400f0320: TLS-tagged (0x66) scope around a virtual call on sub_14019d780(), then atexit(dtor_1417b57d0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d2fd8[];
extern "C" void dtor_1417b57d0(void);

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_1400f0320(void) {
    unsigned* tag;
    unsigned old;
    try {
        tag = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *tag;
        *tag = 0x66;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d2fd8);
        *tag = old;
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417b57d0);
}
