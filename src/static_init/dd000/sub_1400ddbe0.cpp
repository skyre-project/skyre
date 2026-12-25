// name: Setting_bMultiThreadBoneUpdate_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5a00 is the setting "bMultiThreadBoneUpdate:Animation")
// sub_1400ddbe0: registry static-init thunk (TLS tag scope + virtual register call + atexit dtor)
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420c5a00[];
extern "C" void dtor_1417b0600(void);
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        unsigned idx = (unsigned)g_tls_index;
        char** tls = (char**)__readgsqword(0x58);
        p = (int*)(tls[idx] + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400ddbe0() {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420c5a00);
    }
    return crt_atexit(dtor_1417b0600);
}
