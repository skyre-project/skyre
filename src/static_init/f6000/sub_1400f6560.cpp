// name: Setting_uPersistentUuidData3_Bethesda_net_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d50a8 is the setting "uPersistentUuidData3:Bethesda.net")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b81f0(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d50a8[];

namespace {
struct TagScope {
    char* slot;
    unsigned int old;
    explicit TagScope(char* s) : slot(s) {
        old = *(unsigned int*)s;
        *(unsigned int*)s = 0x66;
    }
    ~TagScope() { *(unsigned int*)slot = old; }
};
}

// TLS-tagged scope (tag 0x66) around a virtual call, then atexit(dtor).
extern "C" int sub_1400f6560() {
    {
        unsigned int idx = g_tls_index;
        char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
        TagScope g(tls + 0x768);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d50a8);
    }
    return crt_atexit(dtor_1417b81f0);
}
