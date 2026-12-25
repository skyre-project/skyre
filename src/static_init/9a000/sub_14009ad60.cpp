// name: Setting_sIntroSequence_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5720 is the setting "sIntroSequence:General")
// Registry static-init thunk: sets TLS tag 0x66 around sub_14019d780()->vfunc1(&DAT_1420b5720), then atexit(sub_141794580).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_sIntroSequence_General_AtExit(void);  // 141794580
extern "C" char DAT_1420b5720[];

namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() {
        *slot = old;
    }
};
}

extern "C" int sub_14009ad60(void) {
    {
        TagScope scope(&cellaudit_tls768, 0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b5720);
    }
    return crt_atexit(Setting_sIntroSequence_General_AtExit);
}
