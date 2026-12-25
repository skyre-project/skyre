// name: Setting_bLockFramerate_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d01f8 is the setting "bLockFramerate:Display")
// sub_1400e9730: TLS tag-scope guarded static init (vtbl[1] call with DAT_1420d01f8), then atexit(dtor_1417b2cc0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b2cc0(void);
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d01f8[];

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e9730() {
    {
        char* tls = (char*)__readgsqword(0x58);
        int* p = (int*)(*(char**)(tls + (unsigned)g_tls_index * 8) + 0x768);
        TagScope g(p, 0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d01f8);
    }
    return crt_atexit(dtor_1417b2cc0);
}
