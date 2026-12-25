// name: Setting_bLodZPrepass_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6cb0 is the setting "bLodZPrepass:Display")
// sub_1401005c0: TLS-tagged virtual call on sub_14019d780() result, then atexit-register dtor_1417c18e0.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c18e0(void);
extern "C" char DAT_1420d6cb0[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1401005c0(void) {
    {
        unsigned int idx = g_tls_index;
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[idx];
        TagScope g((int*)&tls->allocTag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d6cb0);
    }
    return crt_atexit(dtor_1417c18e0);
}
