// name: Setting_bUseUnsupportedCast_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2568 is the setting "bUseUnsupportedCast:HAVOK")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d2568[];
extern "C" void Setting_bUseUnsupportedCast_HAVOK_AtExit(void);  // 1417b5140
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400ed860() {
    unsigned idx = g_tls_index;
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)idx * 8);
    unsigned* slot = (unsigned*)&base->allocTag;
    {
        TagScope g(slot);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d2568);
    }
    return crt_atexit(Setting_bUseUnsupportedCast_HAVOK_AtExit);
}
