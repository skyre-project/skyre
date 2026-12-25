// name: Setting_bConvertNonUtilitySaves_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b54b0 is the setting "bConvertNonUtilitySaves:SaveGame")
// Registry static-init thunk: TLS tag scope around registry getter vcall, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141793870(void);
extern "C" char DAT_1420b54b0[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope() {
        slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009a2b0(void) {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b54b0);
    }
    return crt_atexit(dtor_141793870);
}
