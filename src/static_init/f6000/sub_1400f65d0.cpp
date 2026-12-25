// name: Setting_iBethesdaEntitlementsProductId_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d50d8 is the setting "iBethesdaEntitlementsProductId:Bethesda.net")
// sub_1400f65d0: TLS-tagged registry static-init thunk (save tag, set 0x66, register vtable object, restore, atexit).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d50d8[];
extern "C" void dtor_1417b8240(void);
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f65d0() {
    {
        int idx = g_tls_index;
        int* p = (int*)(((char**)__readgsqword(0x58))[idx] + 0x768);
        TagScope g(p);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d50d8);
    }
    return crt_atexit(dtor_1417b8240);
}
