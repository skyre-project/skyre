// name: Setting_bEnableDownsampleComputeShader_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8688 is the setting "bEnableDownsampleComputeShader:Display")
// Registry static-init thunk: sets TLS tag 0x66 around registration call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14369a278;
extern "C" char DAT_1420d8688[];
extern "C" void Setting_bEnableDownsampleComputeShader_Display_AtExit(void);  // 1417c3c10
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope() {
        slot = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401043e0() {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d8688);
    }
    return crt_atexit(Setting_bEnableDownsampleComputeShader_Display_AtExit);
}
