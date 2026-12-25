// name: Setting_iVolumetricLightingNoiseTextureHeight_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7090 is the setting "iVolumetricLightingNoiseTextureHeight:Display")
// sub_1401023b0: TLS scope guard (tag 0x66 at module-TLS+0x768) around a vtable call, then atexit(dtor_1417c27f0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d7090[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c27f0(void);

namespace {
static int* tagWord() {
    char** tls = (char**)__readgsqword(0x58);
    char* blk = tls[(unsigned)g_tls_index];
    return (int*)(blk + 0x768);
}
struct TagScope {
    int* p;
    int old;
    TagScope() : p(tagWord()), old(*p) { *p = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1401023b0(void) {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d7090);
    }
    return crt_atexit(dtor_1417c27f0);
}
