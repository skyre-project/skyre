// name: Setting_sAccountsURL_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d50f0 is the setting "sAccountsURL:Bethesda.net")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400f6640: static-init thunk; sets TLS tag 0x66 around a vcall on sub_14019d780(), then atexit(dtor_1417b8290).
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d50f0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b8290(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* p) : slot(p), old(*p) { *p = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f6640(void) {
    unsigned int idx = g_tls_index;
    unsigned* tag = (unsigned*)((char*)((void**)__readgsqword(0x58))[idx] + 0x768);
    {
        TagScope s(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d50f0);
    }
    return crt_atexit(dtor_1417b8290);
}
