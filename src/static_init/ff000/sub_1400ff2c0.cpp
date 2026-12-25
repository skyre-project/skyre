// name: Setting_iFadeNodeMinNearDistance_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d66b0 is the setting "iFadeNodeMinNearDistance:LOD")
// Sets TLS tag 0x66 around a registry call, then registers sub_1417c0bf0 via atexit.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d66b0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iFadeNodeMinNearDistance_LOD_AtExit(void);  // 1417c0bf0

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400ff2c0() {
    {
        unsigned int idx = g_tls_index;
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
        TagScope t((unsigned int*)&tls->allocTag, 0x66);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d66b0);
    }
    return crt_atexit(Setting_iFadeNodeMinNearDistance_LOD_AtExit);
}
