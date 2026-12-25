// name: Setting_bAllowYesToAll_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b62a8 is the setting "bAllowYesToAll:MESSAGES")
// sub_14009b430: set TLS tag 0x66, call vfunc+8 on sub_14019d780() result with DAT_1420b62a8, restore tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b62a8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141794b10(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b430(void) {
    {
        TagScope g;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420b62a8);
    }
    return crt_atexit(dtor_141794b10);
}
