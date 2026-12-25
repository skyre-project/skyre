// name: Setting_bEnableFileCaching_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5900 is the setting "bEnableFileCaching:General")
// sub_14009bc80: registry static-init thunk; sets TLS tag 0x66, registers a vtable call, restores tag, atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b5900[];
extern "C" void dtor_141795100(void);
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009bc80() {
    {
        ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);
        int* v1 = (int*)&tlsp[g_tls_index]->allocTag;
        TagScope s(v1);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420b5900);
    }
    return crt_atexit(dtor_141795100);
}
