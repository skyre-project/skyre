// name: Setting_iPostProcessTaskWarningMilliseconds_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf688 is the setting "iPostProcessTaskWarningMilliseconds:BackgroundLoad")
// sub_1400e7ec0: TLS-tagged registry static init (sets tag 0x66, registers vfunc, restores tag, atexit dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420cf688[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iPostProcessTaskWarningMilliseconds_BackgroundLoad_AtExit(void);  // 1417b2300

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400e7ec0() {
    {
        TagScope g((unsigned*)((char*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420cf688);
    }
    return crt_atexit(Setting_iPostProcessTaskWarningMilliseconds_BackgroundLoad_AtExit);
}
