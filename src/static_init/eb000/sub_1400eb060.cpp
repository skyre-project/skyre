// name: Setting_fImpulseLimit_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1948 is the setting "fImpulseLimit:RagdollAnim")
// sub_1400eb060: static-init thunk; TLS tag scope around vcall on sub_14019d780(), then atexit(sub_1417b3cd0).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fImpulseLimit_RagdollAnim_AtExit(void);  // 1417b3cd0
extern "C" char desc_1420d1948[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400eb060(void) {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)desc_1420d1948);
    }
    return crt_atexit(Setting_fImpulseLimit_RagdollAnim_AtExit);
}
