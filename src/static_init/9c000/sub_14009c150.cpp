// name: Setting_bSkipInitializationFlows_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b62f0 is the setting "bSkipInitializationFlows:MESSAGES")
// Registry static-init thunk: TLS tag scope (0x66) around registry-get + vcall, then atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b62f0[];
extern "C" void Setting_bSkipInitializationFlows_MESSAGES_AtExit(void);  // 141795470
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009c150(void) {
    ModuleTlsBlock** arr = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* tag = (unsigned*)&arr[g_tls_index]->allocTag;
    {
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b62f0);
    }
    return crt_atexit(Setting_bSkipInitializationFlows_MESSAGES_AtExit);
}
