// name: Setting_iVolumetricLightingTextureFormatLow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6fa0 is the setting "iVolumetricLightingTextureFormatLow:Display")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iVolumetricLightingTextureFormatLow_Display_AtExit(void);  // 1417c2a20
extern "C" char DAT_1420d6fa0[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        char* tls = (char*)((void**)__readgsqword(0x58))[g_tls_index];
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

// Registry static-init thunk: scoped TLS tag, vtable call on sub_14019d780 result, then atexit(sub_1417c2a20).
extern "C" int sub_1401026c0(void) {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d6fa0);
    }
    return crt_atexit(Setting_iVolumetricLightingTextureFormatLow_Display_AtExit);
}
