// name: Setting_sControlsDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccd10 is the setting "sControlsDefinitionFile")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_sControlsDefinitionFile_AtExit_b1210(void);  // 1417b1210
extern "C" char DAT_1420ccd10[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned old;
    unsigned* slot;
    TagScope() {
        unsigned idx = g_tls_index;
        slot = (unsigned*)((char*)((void**)__readgsqword(0x58))[idx] + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

// Sets TLS tag 0x66 around a virtual call on sub_14019d780()'s object, then registers sub_1417b1210 with atexit.
extern "C" int sub_1400e41a0(void) {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420ccd10);
    }
    return crt_atexit(Setting_sControlsDefinitionFile_AtExit_b1210);
}
