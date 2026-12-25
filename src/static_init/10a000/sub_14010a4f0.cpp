// name: Setting_bSimpleLighting_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9660 is the setting "bSimpleLighting:Display")
// sub_14010a4f0: TLS-tagged static init; calls obj->vfunc8(DAT_1420d9660), restores tag, atexit(dtor_1417c7160).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c7160(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d9660[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14010a4f0() {
    int r;
    {
        unsigned idx = g_tls_index;
        ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + idx * 8);
        TagScope g((unsigned*)&base->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d9660);
    }
    r = crt_atexit(dtor_1417c7160);
    return r;
}
