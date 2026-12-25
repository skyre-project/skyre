// name: Setting_bUseWorldLock_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d18c8 is the setting "bUseWorldLock:HAVOK")
// sub_1400eaa10: sets TLS tag 0x66 around a virtual call on sub_14019d780(), restores it, then atexit(dtor_1417b38c0).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b38c0(void);
extern "C" char DAT_1420d18c8[];
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eaa10() {
    ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* tag = (unsigned*)&tlsp[g_tls_index]->allocTag;
    {
        TagScope s(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d18c8);
    }
    return crt_atexit(dtor_1417b38c0);
}
