// name: Setting_bLensFlare_ImageSpace_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6eb0 is the setting "bLensFlare:ImageSpace")
// sub_1401018a0: TLS-tagged (0x66) call into sub_1401b5310 vtable[1] with DAT_1420d6eb0, then atexit(dtor_1417c21d0).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c21d0(void);
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d6eb0[];

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1401018a0() {
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + idx);
    unsigned* slot = (unsigned*)&tls->allocTag;
    {
        TagScope g(slot, 0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d6eb0);
    }
    return crt_atexit(dtor_1417c21d0);
}
