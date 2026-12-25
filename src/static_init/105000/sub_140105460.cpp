// name: Setting_bSparklesOnly_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8890 is the setting "bSparklesOnly:Display")
// sub_140105460: registry static-init thunk; sets TLS tag 0x66 around vcall(+8) on sub_14019d780(), then atexit(sub_1417c4700).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bSparklesOnly_Display_AtExit(void);  // 1417c4700
extern "C" char DAT_1420d8890[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_140105460(void) {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d8890);
    }
    return crt_atexit(Setting_bSparklesOnly_Display_AtExit);
}
