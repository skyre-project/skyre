// name: Setting_sControlsDefinitionFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ce8a0 is the setting "sControlsDefinitionFile")
// sub_1400e4900: registry static-init thunk; sets TLS tag 0x66 around registrar call, then atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_sControlsDefinitionFile_AtExit_b1860(void);  // 1417b1860
extern "C" char DAT_1420ce8a0[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(char* base) : slot((unsigned*)(base + 0x768)) { old = *slot; *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e4900() {
    unsigned int idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned __int64)idx * 8);
    {
        TagScope g((char*)tls);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420ce8a0);
    }
    return crt_atexit(Setting_sControlsDefinitionFile_AtExit_b1860);
}
