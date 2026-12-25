// name: Setting_uiResolutionChangeInterval_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0490 is the setting "uiResolutionChangeInterval:Display")
// sub_1400ea4c0: registry static-init thunk; TLS tag scope (0x66) around vcall on sub_14019d780(), then atexit(sub_1417b3580).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_uiResolutionChangeInterval_Display_AtExit(void);  // 1417b3580
extern "C" char DAT_1420d0490[];

namespace {
extern "C" __declspec(thread) unsigned tls_tag_768;

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&tls_tag_768) { old = *slot; *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400ea4c0() {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d0490);
    }
    return crt_atexit(Setting_uiResolutionChangeInterval_Display_AtExit);
}
