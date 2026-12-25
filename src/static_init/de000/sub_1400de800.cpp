// name: Setting_bShouldProcessRequests_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5cf0 is the setting "bShouldProcessRequests:Animation")
// sub_1400de800: static-init thunk; TLS tag scope around registry vfunc +8 call, then atexit(sub_1417b0bf0).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bShouldProcessRequests_Animation_AtExit(void);  // 1417b0bf0
extern "C" char DAT_1420c5cf0[];

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&cellaudit_tls768), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400de800() {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420c5cf0);
    }
    return crt_atexit(Setting_bShouldProcessRequests_Animation_AtExit);
}
