// name: Setting_sGamepadDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccd68 is the setting "sGamepadDefinitionFile")
// Static-init thunk: sets TLS tag 0x66, calls vtbl[1] on sub_14019d780() result with DAT_1420ccd68, restores tag, then registers atexit(sub_1417b14e0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_sGamepadDefinitionFile_AtExit(void);  // 1417b14e0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420ccd68[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e45d0(void) {
    {
        char* tls = (char*)__readgsqword(0x58);
        unsigned int idx = g_tls_index;
        unsigned* slot = (unsigned*)(*(char**)(tls + idx * 8) + 0x768);
        TagScope g(slot);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420ccd68);
    }
    return crt_atexit(Setting_sGamepadDefinitionFile_AtExit);
}
