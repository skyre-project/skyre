// name: Setting_bDisableAutoSave_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b54e0 is the setting "bDisableAutoSave:SaveGame")
// Registry static-init thunk: TLS tag scope around vcall registration, then atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bDisableAutoSave_SaveGame_AtExit(void);  // 141793910
extern "C" char DAT_1420b54e0[];
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009a390() {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* tag = (unsigned*)&tls[(unsigned)g_tls_index]->allocTag;
    {
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b54e0);
    }
    return crt_atexit(Setting_bDisableAutoSave_SaveGame_AtExit);
}
