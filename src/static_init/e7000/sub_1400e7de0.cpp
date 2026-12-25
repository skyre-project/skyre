// name: Setting_iPostProcessMillisecondsEditor_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf670 is the setting "iPostProcessMillisecondsEditor:BackgroundLoad")
// sub_1400e7de0: TLS-tagged static-init thunk; registers dtor via atexit.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b2260(void);
extern "C" int DAT_14369a278;
extern "C" char DAT_1420cf670[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned* s, unsigned v) : p(s), old(*s) { *s = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400e7de0() {
    {
        ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);
        unsigned idx = (unsigned)g_tls_index;
        unsigned* tag = (unsigned*)&tlsArr[idx]->allocTag;
        TagScope g(tag, 0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420cf670);
    }
    return crt_atexit(dtor_1417b2260);
}
