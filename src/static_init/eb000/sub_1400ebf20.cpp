// name: Setting_fFootRaisedGain_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d50 is the setting "fFootRaisedGain:FootIK")
// Registry static-init thunk: set TLS tag 0x66, call registry getter, vcall +8 with DAT_1420d1d50, restore tag, atexit(sub_1417b46a0).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fFootRaisedGain_FootIK_AtExit(void);  // 1417b46a0
extern "C" char DAT_1420d1d50[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400ebf20(void) {
    {
        TagScope s;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420d1d50);
    }
    return crt_atexit(Setting_fFootRaisedGain_FootIK_AtExit);
}
