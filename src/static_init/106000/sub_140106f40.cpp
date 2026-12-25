// name: Setting_bEnableProjecteUVDiffuseNormalsOnCubemap_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8d88 is the setting "bEnableProjecteUVDiffuseNormalsOnCubemap:Display")
// sub_140106f40: set TLS tag 0x66 around a vtable call on sub_14019d780() result, then atexit(dtor) tail-call.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d8d88[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c57a0(void);

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140106f40(void) {
    {
        TagScope g((unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d8d88);
    }
    return crt_atexit(dtor_1417c57a0);
}
