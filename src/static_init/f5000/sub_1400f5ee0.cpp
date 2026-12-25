// name: Setting_bEnablePlatform_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4db8 is the setting "bEnablePlatform:Bethesda.net")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400f5ee0: TLS tag scope (save 0x768 tag, set 0x66, call getter vtbl+8, restore, tail atexit(sub_1417b7cf0)).
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d4db8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bEnablePlatform_Bethesda_net_AtExit(void);  // 1417b7cf0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f5ee0() {
    {
        unsigned idx = g_tls_index;
        unsigned* slot = (unsigned*)((char*)*((char**)__readgsqword(0x58) + idx) + 0x768);
        TagScope g(slot);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d4db8);
    }
    return crt_atexit(Setting_bEnablePlatform_Bethesda_net_AtExit);
}
