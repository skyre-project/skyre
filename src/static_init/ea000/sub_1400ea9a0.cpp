// name: Setting_bUseConstraintProjector_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d18b0 is the setting "bUseConstraintProjector:HAVOK")
// sub_1400ea9a0: registry static-init thunk; sets TLS tag 0x66 around a virtual registration call, then atexit(sub_1417b3870).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d18b0[];

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bUseConstraintProjector_HAVOK_AtExit(void);  // 1417b3870

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400ea9a0(void) {
    {
        TagScope s((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d18b0);
    }
    return crt_atexit(Setting_bUseConstraintProjector_HAVOK_AtExit);
}
