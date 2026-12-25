// name: Setting_fWarmStartMaxTime_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1790 is the setting "fWarmStartMaxTime:HAVOK")
// sub_1400ea790: registry static-init thunk; sets TLS tag 0x66, registers DAT_1420d1790 with the object from sub_14019d780, restores tag, then atexit(dtor_1417b3730).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b3730(void);
extern "C" char DAT_1420d1790[];
extern "C" unsigned int DAT_14369a278;

extern "C" int sub_1400ea790() {
    try {
        unsigned idx = g_tls_index;
        unsigned long off = 0x768;
        char* tb = (char*)((void**)__readgsqword(0x58))[idx];
        unsigned old = *(unsigned*)(tb + off);
        *(unsigned*)(tb + off) = 0x66;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d1790);
        *(unsigned*)(tb + off) = old;
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417b3730);
}
