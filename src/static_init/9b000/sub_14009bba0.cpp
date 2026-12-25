// name: Setting_bEnableAutoDynamicResolution_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5870 is the setting "bEnableAutoDynamicResolution:Display")
// sub_14009bba0: TLS tag-scope (0x66) around registry vtable call, then atexit(dtor_141795060).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b5870[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141795060(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009bba0() {
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* p = (unsigned*)&tlsArr[g_tls_index]->allocTag;
    {
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b5870);
    }
    return crt_atexit(dtor_141795060);
}
