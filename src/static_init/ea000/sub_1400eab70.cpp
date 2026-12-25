// name: Setting_iHWThread2_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1820 is the setting "iHWThread2:General")
// sub_1400eab70: TLS tag scope (0x66) around vcall on sub_14019d780 object, then atexit(dtor_1417b39b0)
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b39b0(void);
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d1820[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(char* base) : slot((unsigned*)base), old(*(unsigned*)base) {
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400eab70(void) {
    {
        TagScope t((char*)(*(char**)(__readgsqword(0x58) + (unsigned)g_tls_index * 8)) + 0x768);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d1820);
    }
    return crt_atexit((void (*)(void))dtor_1417b39b0);
}
