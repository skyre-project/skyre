// name: Setting_iVolumetricLightingTextureWidthLow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6f58 is the setting "iVolumetricLightingTextureWidthLow:Display")
// sub_140102960: save TLS tag word (+0x768), set 0x66, call vfunc+8 on sub_14019d780() result with DAT_1420d6f58, restore, atexit(dtor_1417c2c00).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d6f58[];
extern "C" void dtor_1417c2c00(void);
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_140102960(void) {
    try {
        unsigned int idx = g_tls_index;
        unsigned int* tag = (unsigned int*)((char*)((void**)__readgsqword(0x58))[idx] + 0x768);
        unsigned int saved = *tag;
        *tag = 0x66;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d6f58);
        *tag = saved;
        return crt_atexit(dtor_1417c2c00);
    } catch (...) {
        throw;
    }
}
