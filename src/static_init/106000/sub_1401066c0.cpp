// name: Setting_fSnowSSSDepthDiff_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8bc0 is the setting "fSnowSSSDepthDiff:Display")
// sub_1401066c0: static-init thunk; sets TLS tag 0x66 around vtable call on sub_14019d780(), then atexit(dtor_1417c52e0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d8bc0[];
extern "C" void dtor_1417c52e0(void);
extern "C" unsigned int DAT_14369a278;

extern "C" int sub_1401066c0(void) {
    try {
        unsigned idx = g_tls_index;
        char* tls = (char*)*((char**)__readgsqword(0x58) + idx);
        unsigned off = 0x768;
        unsigned old = *(unsigned*)(tls + off);
        *(unsigned*)(tls + off) = 0x66;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d8bc0);
        *(unsigned*)(tls + off) = old;
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c52e0);
}
