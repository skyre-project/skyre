// name: Setting_bAllowShaderCache_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d01e0 is the setting "bAllowShaderCache:Display")
// Registry static-init thunk: sets TLS tag 0x66 around a registry call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bAllowShaderCache_Display_AtExit(void);  // 1417b2c70
extern "C" char DAT_1420d01e0[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned old;
    __forceinline TagScope() { old = g_tlsTag; g_tlsTag = 0x66; }
    __forceinline ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_1400e96c0() {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d01e0);
    }
    return crt_atexit(Setting_bAllowShaderCache_Display_AtExit);
}
