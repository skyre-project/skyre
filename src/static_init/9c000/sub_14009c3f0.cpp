// name: Setting_bUseThreadedMorpher_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5be8 is the setting "bUseThreadedMorpher:General")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_14009c3f0: registry static-init thunk; sets TLS tag 0x66 around a vcall on sub_14019d780(), then atexit(sub_141795650).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bUseThreadedMorpher_General_AtExit();  // 141795650
extern "C" char DAT_1420b5be8[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009c3f0() {
    {
        TagScope s;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->InsertSetting(DAT_1420b5be8);
    }
    return crt_atexit(Setting_bUseThreadedMorpher_General_AtExit);
}
