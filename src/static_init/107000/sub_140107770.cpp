// name: Setting_bDOFBilateralBlur_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8f00 is the setting "bDOFBilateralBlur:Display")
// sub_140107770: TLS tag 0x66 scope around sub_14019d780()->vfunc+8(&DAT_1420d8f00), then atexit(dtor_1417c5cf0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d8f00[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5cf0(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140107770() {
    {
        unsigned* tag = (unsigned*)(*((char**)__readgsqword(0x58) + (unsigned)g_tls_index) + 0x768);
        TagScope g(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d8f00);
    }
    return crt_atexit(dtor_1417c5cf0);
}
