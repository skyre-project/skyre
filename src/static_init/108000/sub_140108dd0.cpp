// name: Setting_iShaderPackageMemoryCap_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d90d8 is the setting "iShaderPackageMemoryCap:Display")
// sub_140108dd0: TLS tag scope (0x66) around vcall on sub_14019d780(); then atexit(sub_1417c66d0)
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iShaderPackageMemoryCap_Display_AtExit(void);  // 1417c66d0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d90d8[];

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope() {
        slot = (unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140108dd0(void) {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d90d8);
    }
    return crt_atexit(Setting_iShaderPackageMemoryCap_Display_AtExit);
}
