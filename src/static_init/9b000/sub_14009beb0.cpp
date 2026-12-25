// name: Setting_bPauseWhenConstrained_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b58d0 is the setting "bPauseWhenConstrained:General")
// sub_14009beb0: sets TLS tag 0x66 around a virtual call on sub_14019d780(), restores it, then tail-calls atexit(sub_141795290).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bPauseWhenConstrained_General_AtExit(void);  // 141795290
extern "C" char DAT_1420b58d0[];

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009beb0() {
    {
        TagScope scope(&cellaudit_tls768, 0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b58d0);
    }
    return crt_atexit(Setting_bPauseWhenConstrained_General_AtExit);
}
