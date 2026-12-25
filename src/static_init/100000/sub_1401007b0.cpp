// name: Setting_fEnvmapLODFadeStart_LightingShader_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6c08 is the setting "fEnvmapLODFadeStart:LightingShader")
// Registry static-init thunk: TLS tag scope around a virtual registration call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fEnvmapLODFadeStart_LightingShader_AtExit(void);  // 1417c1a20
extern "C" char DAT_1420d6c08[];

extern "C" __declspec(thread) unsigned g_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(g_tlsAllocTag) { g_tlsAllocTag = 0x66; }
    ~TagScope() { g_tlsAllocTag = old; }
};
}

extern "C" int sub_1401007b0() {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d6c08);
    }
    return crt_atexit(Setting_fEnvmapLODFadeStart_LightingShader_AtExit);
}
