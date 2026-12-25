// name: Setting_iHWThread3_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1838 is the setting "iHWThread3:General")
// sub_1400eabe0: TLS tag-scope guard around a registry vfunc(+8) call, then atexit(sub_1417b3a00) dtor registration.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iHWThread3_General_AtExit(void);  // 1417b3a00
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d1838[];

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eabe0() {
    {
        TagScope g((int*)((char*)*((char**)__readgsqword(0x58) + (unsigned)g_tls_index) + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d1838);
    }
    return crt_atexit(Setting_iHWThread3_General_AtExit);
}
