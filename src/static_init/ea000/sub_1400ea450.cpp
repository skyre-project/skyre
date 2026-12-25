// name: Setting_iVSyncPresentInterval_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d03a0 is the setting "iVSyncPresentInterval:Display")
// sub_1400ea450: TLS tag-scope (0x66) around a vfunc call on sub_1401b5310(), then atexit(sub_1417b3530).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iVSyncPresentInterval_Display_AtExit(void);  // 1417b3530
extern "C" char DAT_1420d03a0[];

extern "C" __declspec(thread) unsigned tls_tag_768;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&tls_tag_768), old(tls_tag_768) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400ea450() {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d03a0);
    }
    return crt_atexit(Setting_iVSyncPresentInterval_Display_AtExit);
}
