// name: Setting_iHWThread5_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1868 is the setting "iHWThread5:General")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400eacc0: TLS tag scope (set 0x66 at TLS+0x768), call vtable slot +8 on sub_14019d780() result, restore tag, atexit(dtor_1417b3aa0).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b3aa0(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d1868[];

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope() {
        unsigned long long idx = g_tls_index;
        char* base = *(char**)(__readgsqword(0x58) + idx * 8);
        slot = (unsigned int*)(base + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_1400eacc0() {
    {
        TagScope g;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d1868);
    }
    crt_atexit(dtor_1417b3aa0);
}
