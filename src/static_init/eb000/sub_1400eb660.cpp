// name: Setting_bPoseMatching_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c60 is the setting "bPoseMatching:RagdollAnim")
#include "types/INISettingCollection.h"
#include <intrin.h>
// sub_1400eb660: registry static-init thunk; sets TLS tag 0x66 around a factory vcall, then atexit(dtor_1417b4100).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d1c60[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b4100(void);

namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    __forceinline TagScope() {
        p = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *p;
        *p = 0x66;
    }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eb660(void) {
    {
        TagScope t;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d1c60);
    }
    return crt_atexit(dtor_1417b4100);
}
