// name: Setting_iHWThread6_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1880 is the setting "iHWThread6:General")
// sub_1400ead30: TLS-tagged scope (save/set 0x66 at TLS+0x768, call vfunc, restore), then atexit(sub_1417b3af0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iHWThread6_General_AtExit(void);  // 1417b3af0
extern "C" char DAT_1420d1880[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        p = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400ead30(void) {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d1880);
    }
    return crt_atexit(Setting_iHWThread6_General_AtExit);
}
