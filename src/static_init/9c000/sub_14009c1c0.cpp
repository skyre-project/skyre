// name: Setting_bSkipProgramFlows_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b62c0 is the setting "bSkipProgramFlows:MESSAGES")
// sub_14009c1c0: registry static-init thunk; sets TLS tag 0x66 around registering a factory, then atexit(sub_1417954c0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420b62c0[];
extern "C" void Setting_bSkipProgramFlows_MESSAGES_AtExit(void);  // 1417954c0
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009c1c0(void) {
    {
        TagScope t((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b62c0);
    }
    return crt_atexit(Setting_bSkipProgramFlows_MESSAGES_AtExit);
}
