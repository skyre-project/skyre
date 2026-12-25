// name: Setting_bFull_Screen_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0310 is the setting "bFull Screen:Display")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b2ee0(void);
extern "C" char DAT_1420d0310[];

// TLS tag-scope registration thunk: save TLS word +0x768, set 0x66, register via vtable, restore, atexit-tail.
extern "C" int sub_1400e9ac0() {
    unsigned idx = g_tls_index;
    unsigned* slot = (unsigned*)(((char**)__readgsqword(0x58))[idx] + 0x768);
    unsigned old;
    try {
        old = *slot;
        *slot = 0x66;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d0310);
        *slot = old;
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417b2ee0);
}
