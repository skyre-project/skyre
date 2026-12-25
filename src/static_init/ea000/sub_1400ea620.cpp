// name: Setting_bFindContactPointsOnAdd_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d17f0 is the setting "bFindContactPointsOnAdd:HAVOK")
// sub_1400ea620: TLS-tagged scope guard (tag 0x66 at module TLS +0x768) around a virtual registration call, then atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d17f0[];
extern "C" void dtor_1417b3640(void);
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : p(s), old(*s) { *p = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400ea620() {
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + idx);
    {
        TagScope g((unsigned*)&tls->allocTag, 0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d17f0);
    }
    return crt_atexit(dtor_1417b3640);
}
