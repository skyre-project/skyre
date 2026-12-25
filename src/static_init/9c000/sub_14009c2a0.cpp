// name: Setting_bUseBackgroundFileLoader_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5fc0 is the setting "bUseBackgroundFileLoader:BackgroundLoad")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bUseBackgroundFileLoader_BackgroundLoad_AtExit(void);  // 141795560
extern "C" char DAT_1420b5fc0[];
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* p) : slot(p), old(*p) { *p = 0x66; }
    ~TagScope() { *slot = old; }
};
}

// TLS scope-guard around a vfunc registration, then atexit tail call
extern "C" int sub_14009c2a0() {
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (size_t)idx * 8);
    unsigned* v1 = (unsigned*)&tls->allocTag;
    {
        TagScope g(v1);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b5fc0);
    }
    return crt_atexit(Setting_bUseBackgroundFileLoader_BackgroundLoad_AtExit);
}
