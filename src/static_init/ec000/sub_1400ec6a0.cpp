// name: Setting_fRagdollFeedback_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ea0 is the setting "fRagdollFeedback:FootIK")
// sub_1400ec6a0: TLS-tag scope guard around a vtable call, then atexit(sub_1417b4b50) tail call.
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fRagdollFeedback_FootIK_AtExit(void);  // 1417b4b50
extern "C" char DAT_1420d1ea0[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned old;
    TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400ec6a0(void) {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d1ea0);
    }
    return crt_atexit(Setting_fRagdollFeedback_FootIK_AtExit);
}
