// name: Setting_bSAO_CS_Enable_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8a58 is the setting "bSAO_CS_Enable:Display")
// Sets TLS tag word +0x768 to 0x66 around a virtual call on a singleton, then registers sub_1417c4e80 with atexit.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bSAO_CS_Enable_Display_AtExit(void);  // 1417c4e80
extern "C" char DAT_1420d8a58[];
extern "C" unsigned int DAT_14369a278;

extern "C" int sub_140106000() {
    try {
        unsigned int idx = g_tls_index;
        char* p = (char*)((void**)__readgsqword(0x58))[idx] + 0x768;
        unsigned int old = *(unsigned int*)p;
        *(unsigned int*)p = 0x66;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d8a58);
        *(unsigned int*)p = old;
        return crt_atexit(Setting_bSAO_CS_Enable_Display_AtExit);
    } catch (...) {
        throw;
    }
}
