// name: Setting_uiFeedbackTimeout_RagdollFeedback_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ed0 is the setting "uiFeedbackTimeout:RagdollFeedback")
// sub_1400ecb90: TagScope(0x66) around vcall slot 1 on sub_14019d780(), then atexit(sub_1417b4e70)
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_uiFeedbackTimeout_RagdollFeedback_AtExit(void);  // 1417b4e70
extern "C" char DAT_1420d1ed0[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400ecb90() {
    {
        TagScope g(&core1_tlsAllocTag, 0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d1ed0);
    }
    return crt_atexit(Setting_uiFeedbackTimeout_RagdollFeedback_AtExit);
}
