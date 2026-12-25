// name: Setting_bActivateFromSave_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5858 is the setting "bActivateFromSave:General")
// Registry static-init thunk: sets TLS tag 0x66 around a vcall, then atexit(sub_141794ac0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bActivateFromSave_General_AtExit(void);  // 141794ac0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b5858[];

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() {
        unsigned idx = g_tls_index;
        char* base = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
        p = (unsigned*)(base + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009b3c0(void) {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b5858);
    }
    return crt_atexit(Setting_bActivateFromSave_General_AtExit);
}
