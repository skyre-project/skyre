// name: Setting_iRadialBlurLevel_Imagespace_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9128 is the setting "iRadialBlurLevel:Imagespace")
// TLS tag scope guard around a registry init call, then atexit(dtor) tail-call.
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d9128[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c6830(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        unsigned idx = g_tls_index;
        char** tls = (char**)__readgsqword(0x58);
        slot = (unsigned*)(tls[idx] + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140108fe0(void) {
    {
        TagScope g;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d9128);
    }
    return crt_atexit(dtor_1417c6830);
}
