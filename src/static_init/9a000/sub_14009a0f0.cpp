// name: Setting_bAllowProfileTransfer_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5468 is the setting "bAllowProfileTransfer:SaveGame")
// Static-init thunk: sets TLS tag 0x66 around a vfunc registration, then atexit(dtor_141793730).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141793730(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b5468[];

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q) { old = *q; *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009a0f0() {
    {
        TagScope g((int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420b5468);
    }
    return crt_atexit(dtor_141793730);
}
