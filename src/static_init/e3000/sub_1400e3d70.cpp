// name: Setting_bShowMissingAudioWarnings_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cc900 is the setting "bShowMissingAudioWarnings:MESSAGES")
// sub_1400e3d70: registry static-init thunk; sets TLS tag 0x66 around a vcall, restores it, atexit(dtor_1417b0f20)
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b0f20(void);
extern "C" char desc_1420cc900[];

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s) { old = *s; *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e3d70() {
    {
        TagScope g(&cellaudit_tls768, 0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)desc_1420cc900);
    }
    return crt_atexit(dtor_1417b0f20);
}
