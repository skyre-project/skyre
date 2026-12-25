// name: Setting_bOutputMissingTexture_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6d58 is the setting "bOutputMissingTexture:Display")
// sub_140100c60: TLS tag-scope (0x66) around a virtual call on sub_14019d780's result, then atexit(sub_1417c1cf0).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bOutputMissingTexture_Display_AtExit(void);  // 1417c1cf0
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d6d58[];

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140100c60(void) {
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    {
        TagScope ts((unsigned*)&tls->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d6d58);
    }
    return crt_atexit(Setting_bOutputMissingTexture_Display_AtExit);
}
