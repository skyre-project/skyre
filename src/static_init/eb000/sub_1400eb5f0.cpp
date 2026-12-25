// name: Setting_bLookIK_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c30 is the setting "bLookIK:RagdollAnim")
// sub_1400eb5f0: set TLS tag 0x66 around a vtable call on sub_14019d780(), then atexit(sub_1417b40b0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bLookIK_RagdollAnim_AtExit(void);  // 1417b40b0
extern "C" char DAT_1420d1c30[];
extern "C" unsigned long DAT_14369a278;

namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    TagScope() {
        p = (unsigned int*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eb5f0(void) {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d1c30);
    }
    return crt_atexit(Setting_bLookIK_RagdollAnim_AtExit);
}
