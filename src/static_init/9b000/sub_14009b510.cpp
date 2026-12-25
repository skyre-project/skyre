// name: Setting_bAssertsWithoutDebugger_Messages_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5918 is the setting "bAssertsWithoutDebugger:Messages")
// TLS scope-guard static-init thunk: sets TLS tag 0x66, runs init via vtable, restores tag, atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14369a278;
extern "C" char DAT_1420b5918[];

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bAssertsWithoutDebugger_Messages_AtExit(void);  // 141794bb0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b510() {
    {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
        TagScope g((unsigned*)&tls->allocTag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b5918);
    }
    return crt_atexit(Setting_bAssertsWithoutDebugger_Messages_AtExit);
}
