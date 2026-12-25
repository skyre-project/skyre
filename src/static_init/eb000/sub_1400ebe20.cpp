// name: Setting_fFeedbackTimeMS_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1f18 is the setting "fFeedbackTimeMS:RagdollAnim")
// sub_1400ebe20: TLS-tagged static init; calls singleton vtbl+8 with DAT_1420d1f18 under tag 0x66, then atexit(sub_1417b4600 dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d1f18[];
extern "C" void Setting_fFeedbackTimeMS_RagdollAnim_AtExit(void);  // 1417b4600

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400ebe20(void) {
    {
        TagScope g(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d1f18);
    }
    return crt_atexit(Setting_fFeedbackTimeMS_RagdollAnim_AtExit);
}
