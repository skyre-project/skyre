// name: Setting_bChainExplosionDebug_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5770 is the setting "bChainExplosionDebug:Combat")
// sub_14009b130: TLS-tagged static init thunk; calls vfunc[1] on sub_14019d780() result, then atexit(dtor_1417947a0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417947a0(void);
extern "C" char DAT_1420b5770[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009b130(void) {
    {
        unsigned int idx = g_tls_index;
        int* p = (int*)((char*)((void**)__readgsqword(0x58))[idx] + 0x768);
        TagScope t(p);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b5770);
    }
    return crt_atexit(dtor_1417947a0);
}
