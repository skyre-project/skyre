// name: Setting_sIntroMovie_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5750 is the setting "sIntroMovie:General")
// sub_14009acf0: TLS-tag scope guard around sub_14019d780()->vfunc+8(&DAT_1420b5750), then atexit(sub_141794530).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420b5750[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_sIntroMovie_General_AtExit(void);  // 141794530

namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009acf0(void) {
    {
        ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8);
        TagScope g((int*)&base->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b5750);
    }
    return crt_atexit(Setting_sIntroMovie_General_AtExit);
}
