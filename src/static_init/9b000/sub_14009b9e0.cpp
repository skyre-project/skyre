// name: Setting_bDisplayBoundingVolumes_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d08 is the setting "bDisplayBoundingVolumes:General")
// sub_14009b9e0: registry static-init thunk; TLS tag save/set/restore, vcall slot 8, atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420b5d08[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141794f20(void);

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope() {
        unsigned idx = g_tls_index;
        slot = (int*)(((char**)__readgsqword(0x58))[idx] + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b9e0(void) {
    {
        TagScope g;
        INISettingCollection* p = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        p->InsertSetting(DAT_1420b5d08);
    }
    return crt_atexit(dtor_141794f20);
}
