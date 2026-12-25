// name: Setting_bAssertOnShaderCompileAtRuntime_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0418 is the setting "bAssertOnShaderCompileAtRuntime:Display")
// TLS scope guard (tag 0x66 at TLS+0x768 around vtable call), then atexit(sub_1417b2da0).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bAssertOnShaderCompileAtRuntime_Display_AtExit(void);  // 1417b2da0
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d0418[];

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e9900(void) {
    unsigned int idx = (unsigned int)g_tls_index;
    ModuleTlsBlock** arr = (ModuleTlsBlock**)__readgsqword(0x58);
    int* slot = (int*)&arr[idx]->allocTag;
    {
        TagScope g(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d0418);
    }
    return crt_atexit(Setting_bAssertOnShaderCompileAtRuntime_Display_AtExit);
}
