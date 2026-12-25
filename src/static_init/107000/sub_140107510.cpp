// name: Setting_iLandscapeMultiNormalTilingFactor_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8e48 is the setting "iLandscapeMultiNormalTilingFactor:Display")
// sub_140107510: TLS-tagged registry init (vtable call on sub_14019d780 result), then atexit(dtor_1417c5b60).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d8e48[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5b60(void);

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() : p((int*)((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x768)), old(*p) {
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140107510() {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d8e48);
    }
    return crt_atexit(dtor_1417c5b60);
}
