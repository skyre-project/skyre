// name: Setting_bEnableStippleFade_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6cc8 is the setting "bEnableStippleFade:Display")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Static-init thunk: TLS tag scope around sub_14019d780()->vfunc8(&DAT_1420d6cc8), then atexit(dtor_1417c1890).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c1890(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d6cc8[];

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope() {
        unsigned long long tls = __readgsqword(0x58);
        slot = (unsigned int*)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140100550(void) {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d6cc8);
    }
    return crt_atexit(dtor_1417c1890);
}
