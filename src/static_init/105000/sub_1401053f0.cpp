// name: Setting_bSAONormalMap_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8848 is the setting "bSAONormalMap:Display")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d8848[];
extern "C" void dtor_1417c46b0(void);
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

// static-init thunk: scoped TLS tag 0x66 around registry vcall, then atexit(dtor)
extern "C" int sub_1401053f0() {
    {
        ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);
        unsigned* slot = (unsigned*)&tlsBase[g_tls_index]->allocTag;
        TagScope g(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8848);
    }
    return crt_atexit(dtor_1417c46b0);
}
