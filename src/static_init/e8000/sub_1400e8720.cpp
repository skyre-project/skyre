// name: Setting_bCullingJobEnablePlaneOptimization_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf7a0 is the setting "bCullingJobEnablePlaneOptimization:General")
// Registry static-init thunk: sets TLS tag 0x66 around a registry call, then atexit(dtor_1417b2540).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" int DAT_14369a278;
extern "C" char desc_1420cf7a0[];
extern "C" void dtor_1417b2540(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned saved;
    TagScope() {
        unsigned idx = (unsigned)g_tls_index;
        char* tls = *(char**)(__readgsqword(0x58) + idx * 8);
        slot = (unsigned*)(tls + 0x768);
        saved = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = saved; }
};
}

extern "C" int sub_1400e8720(void) {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(desc_1420cf7a0);
    }
    return crt_atexit(dtor_1417b2540);
}
