// name: Setting_uIBLFBloomRadius_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d85f8 is the setting "uIBLFBloomRadius:Display")
// TLS tag-scope thunk: sets module-TLS +0x768 to 0x66 around a vtable call, then atexit(dtor_1417c4070).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4070(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d85f8[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140104ac0() {
    unsigned idx = g_tls_index;
    ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    unsigned* tag = (unsigned*)&base->allocTag;
    {
        TagScope g(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d85f8);
    }
    return crt_atexit(dtor_1417c4070);
}
