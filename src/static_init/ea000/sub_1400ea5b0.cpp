// name: Setting_bAllowDeactivationWhileWarmStarting_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d17a8 is the setting "bAllowDeactivationWhileWarmStarting:HAVOK")
// Registry static-init thunk: sets TLS tag 0x66 around registrar call, then atexit(dtor_1417b35f0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char desc_1420d17a8[];
extern "C" void dtor_1417b35f0(void);
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_1400ea5b0(void) {
    {
        unsigned idx = (unsigned)g_tls_index;
        int* p = (int*)((char*)*(char**)(__readgsqword(0x58) + idx * 8) + 0x768);
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(desc_1420d17a8);
    }
    crt_atexit(dtor_1417b35f0);
}
