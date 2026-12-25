// name: Setting_bDisableUnloadedPaths_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4030 is the setting "bDisableUnloadedPaths:Pathfinding")
// sub_1400f1cf0: TLS-tagged static init thunk; calls vfunc+8 on sub_14019d780() result, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b6280(void);
extern "C" char DAT_1420d4030[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        unsigned int idx = g_tls_index;
        char* tls = (char*)*((void**)__readgsqword(0x58) + idx);
        p = (int*)(tls + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f1cf0(void) {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d4030);
    }
    return crt_atexit(dtor_1417b6280);
}
