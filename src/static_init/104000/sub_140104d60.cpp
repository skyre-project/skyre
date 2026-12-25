// name: Setting_bProjectileOnReflection_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8738 is the setting "bProjectileOnReflection:Display")
// sub_140104d60: TLS scope-guard (tag 0x66 at TLS+0x768) around registry static-init, then atexit(sub_1417c4250)
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bProjectileOnReflection_Display_AtExit(void);  // 1417c4250
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d8738[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140104d60(void) {
    {
        TagScope g;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d8738);
    }
    return crt_atexit(Setting_bProjectileOnReflection_Display_AtExit);
}
