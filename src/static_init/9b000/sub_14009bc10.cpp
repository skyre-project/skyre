// name: Setting_bEnableBoundingVolumeOcclusion_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d20 is the setting "bEnableBoundingVolumeOcclusion:General")
// sub_14009bc10: TLS-tag-scoped registry init thunk; registers dtor_1417950b0 via atexit.
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b5d20[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417950b0(void);

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope() {
        char* tls = (char*)__readgsqword(0x58);
        slot = (unsigned int*)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009bc10(void) {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b5d20);
    }
    return crt_atexit(dtor_1417950b0);
}
