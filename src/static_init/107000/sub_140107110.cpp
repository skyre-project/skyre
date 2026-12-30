// name: Setting_fLightingOutputColourClampPostLit_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8cf8 is the setting "fLightingOutputColourClampPostLit:General")
#include <windows.h>
#include "global_names.h"

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fLightingOutputColourClampPostLit_General_AtExit(void);  // 1417c58e0
extern "C" char DAT_1420d8cf8[];

namespace {
extern "C" __declspec(thread) unsigned tls_memContext;
struct TagScope {
    unsigned saved;
    TagScope() : saved(tls_memContext) { tls_memContext = 0x66; }
    ~TagScope() { tls_memContext = saved; }
};
}

// static-init thunk: TLS-tagged getter + vtable[1] registration, then atexit(dtor)
#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" int sub_140107110() throw(...) {
    void* p;
    {
        TagScope t;
        p = SettingT_INIPrefSettingCollection_InitCollection();
        (*(void (**)(void*, void*))(*(char**)p + 8))(p, fLightingOutputColourClampPostLit_General_Setting);
    }
    return crt_atexit(Setting_fLightingOutputColourClampPostLit_General_AtExit);
}
