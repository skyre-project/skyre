// name: Setting_bUseWindowsMessageBox_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6260 is the setting "bUseWindowsMessageBox:MESSAGES")
// sub_14009c540: TLS-tagged static init; calls sub_14019d780()->vcall[1](DAT_1420b6260), then atexit(dtor_141795740).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141795740(void);
extern "C" char DAT_1420b6260[];

extern "C" __declspec(thread) unsigned tls_tag_768;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&tls_tag_768), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009c540() {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420b6260);
    }
    return crt_atexit(dtor_141795740);
}
