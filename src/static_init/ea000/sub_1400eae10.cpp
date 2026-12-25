// name: Setting_uMaxNumPhysicsStepsPerUpdateComplex_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d18f8 is the setting "uMaxNumPhysicsStepsPerUpdateComplex:HAVOK")
// sub_1400eae10: registry static-init thunk (TLS tag scope, vcall on singleton, atexit(dtor_1417b3b80))
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b3b80(void);
extern "C" char DAT_1420d18f8[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        unsigned idx = g_tls_index;
        char* base = *(char**)(__readgsqword(0x58) + (unsigned __int64)idx * 8);
        p = (int*)(base + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eae10(void) {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d18f8);
    }
    return crt_atexit(dtor_1417b3b80);
}
