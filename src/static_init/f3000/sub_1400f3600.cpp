// name: Setting_bUseActorAvoidance_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d44d0 is the setting "bUseActorAvoidance:Pathfinding")
// sub_1400f3600: TLS-tag scope around registry call, then atexit(dtor_1417b6e10) tail call.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d44d0[];
extern "C" void dtor_1417b6e10(void);

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        p = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f3600() {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d44d0);
    }
    return crt_atexit(dtor_1417b6e10);
}
