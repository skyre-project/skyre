// name: Setting_bUseArchives_Archive_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b58a0 is the setting "bUseArchives:Archive")
// sub_14009c230: registry static-init thunk; scoped TLS tag 0x66 around a vcall, then atexit(sub_141795510).
#include "types/INISettingCollection.h"
#include <windows.h>
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bUseArchives_Archive_AtExit();  // 141795510
extern "C" char DAT_1420b58a0[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

extern "C" int sub_14009c230() {
    {
        TagScope t(&cellaudit_tls768);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420b58a0);
    }
    return crt_atexit(Setting_bUseArchives_Archive_AtExit);
}
