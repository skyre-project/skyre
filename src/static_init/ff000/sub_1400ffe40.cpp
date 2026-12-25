// name: Setting_bShadowsOnGrass_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6a70 is the setting "bShadowsOnGrass:Display")
// sub_1400ffe40: registry static-init thunk; sets TLS tag 0x66 around vtable registration, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d6a70[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c13c0(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        unsigned idx = g_tls_index;
        char* base = *(char**)(__readgsqword(0x58) + (unsigned __int64)idx * 8);
        slot = (unsigned*)(base + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400ffe40(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d6a70);
    }
    return crt_atexit(dtor_1417c13c0);
}
