// name: Setting_bRegisterAllVDBViewers_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d21e8 is the setting "bRegisterAllVDBViewers:HAVOK")
// sub_1400eccf0: TLS-tag scope guard around a vcall on sub_14019d780(), then atexit(dtor_1417b4f20)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b4f20(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d21e8[];

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q) { old = *p; *p = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eccf0(void) {
    ModuleTlsBlock* base = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];
    int* tag = (int*)&base->allocTag;
    {
        TagScope g(tag);
        INISettingCollection* v3 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v3->InsertSetting((void*)DAT_1420d21e8);
    }
    return crt_atexit(dtor_1417b4f20);
}
