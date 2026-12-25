// name: Setting_iSnowSSSCurrentColor_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8bf0 is the setting "iSnowSSSCurrentColor:Display")
// Registry static-init thunk: TLS tag 0x66 scope around vcall on sub_14019d780(), then atexit(sub_1417c5380).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iSnowSSSCurrentColor_Display_AtExit(void);  // 1417c5380
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d8bf0[];

namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401067c0() {
    {
        unsigned int idx = g_tls_index;
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned __int64)idx * 8);
        int* p = (int*)&tls->allocTag;
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d8bf0);
    }
    return crt_atexit(Setting_iSnowSSSCurrentColor_Display_AtExit);
}
