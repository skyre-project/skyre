// name: Setting_bDisableHighTreeShadow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d67f0 is the setting "bDisableHighTreeShadow:Display")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400ff950: registry static-init thunk; sets TLS tag 0x66, calls registry vfunc+8 with DAT_1420d67f0, restores tag, atexit(dtor_1417c1030).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c1030(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d67f0[];

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope() {
        char* base = *((char**)__readgsqword(0x58) + g_tls_index);
        slot = (int*)(base + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400ff950() {
    {
        TagScope t;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->InsertSetting((void*)DAT_1420d67f0);
    }
    return crt_atexit(dtor_1417c1030);
}
