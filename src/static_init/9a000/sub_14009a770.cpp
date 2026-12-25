// name: Setting_sSaveGameGameVersionOutdated_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5558 is the setting "sSaveGameGameVersionOutdated:SaveGame")
// Registry static-init thunk: sets TLS tag 0x66 around a virtual registration call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141793d70(void);
extern "C" char DAT_1420b5558[];

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009a770(void) {
    {
        TagScope scope(&cellaudit_tls768, 0x66);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420b5558);
    }
    return crt_atexit(dtor_141793d70);
}
