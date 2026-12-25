// name: Setting_bPreloadIntroSequence_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3c68 is the setting "bPreloadIntroSequence:General")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Static-init thunk: sets TLS tag 0x66 around registry call, then atexit(dtor).
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d3c68[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b5a60(void);

namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    __forceinline TagScope() {
        char** tls = (char**)__readgsqword(0x58);
        p = (unsigned int*)(tls[g_tls_index] + 0x768);
        old = *p;
        *p = 0x66;
    }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f0a90(void) {
    {
        TagScope tag;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420d3c68);
    }
    return crt_atexit(dtor_1417b5a60);
}
