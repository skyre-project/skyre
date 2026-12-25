// name: Setting_bEnableAudio_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5c18 is the setting "bEnableAudio:Audio")
// sub_14009bac0: TLS tag-word scope guard around sub_14019d780()->vfunc[1](&DAT_1420b5c18), then atexit(dtor_141794fc0).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141794fc0(void);
extern "C" char DAT_1420b5c18[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() : p(&core1_tlsAllocTag) { old = *p; *p = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009bac0(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b5c18);
    }
    return crt_atexit(dtor_141794fc0);
}
