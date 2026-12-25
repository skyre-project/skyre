// name: Setting_iPostProcessMilliseconds_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf640 is the setting "iPostProcessMilliseconds:BackgroundLoad")
// sub_1400e7d70: TLS scope-guard (tag 0x66 at TLS+0x768) around a virtual call on sub_14019d780(), then atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420cf640[];
extern "C" void dtor_1417b2210(void);
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    explicit TagScope(int* q) : p(q) { old = *q; *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400e7d70() {
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
    int* slot = (int*)&tls->allocTag;
    {
        TagScope g(slot);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420cf640);
    }
    return crt_atexit((void (*)(void))dtor_1417b2210);
}
