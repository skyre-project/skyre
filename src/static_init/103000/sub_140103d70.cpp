// name: Setting_bUseMultipleLuminanceReferences_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7da8 is the setting "bUseMultipleLuminanceReferences:Display")
// sub_140103d70: TLS-tagged registry static-init thunk; calls sub_14019d780()->vtbl[1](&desc) under tag 0x66, then atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d7da8[];
extern "C" char DAT_1417c3800[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c3800(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* p) : slot(p), old(*p) { *p = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140103d70() {
    unsigned idx = (unsigned)g_tls_index;
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
    unsigned* p = (unsigned*)&base->allocTag;
    {
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d7da8);
    }
    return crt_atexit(dtor_1417c3800);
}
