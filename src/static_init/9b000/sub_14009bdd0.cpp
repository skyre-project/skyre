// name: Setting_bLoadMarkers_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6140 is the setting "bLoadMarkers:Display")
// sub_14009bdd0: TLS scope-guard static init thunk; sets tag 0x66 around a vtable call, then atexit(sub_1415a7930).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bLoadMarkers_Display_AtExit(void);  // 1417951f0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b6140[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009bdd0(void) {
    ModuleTlsBlock** arr = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* tag = (unsigned*)&arr[g_tls_index]->allocTag;
    {
        TagScope g(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b6140);
    }
    return crt_atexit(Setting_bLoadMarkers_Display_AtExit);
}
