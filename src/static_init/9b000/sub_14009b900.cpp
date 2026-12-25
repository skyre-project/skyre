// name: Setting_bDisableWarningWindows_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6290 is the setting "bDisableWarningWindows:General")
// sub_14009b900: set TLS tag 0x66, call vtbl+8 on sub_14019d780() with DAT_1420b6290, restore tag, atexit(sub_141794e80).
#include "types/INISettingCollection.h"
#include <stddef.h>

extern "C" __declspec(thread) unsigned g_tlsTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&g_tlsTag), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bDisableWarningWindows_General_AtExit(void);  // 141794e80
extern "C" char DAT_1420b6290[];

extern "C" int sub_14009b900(void) {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b6290);
    }
    return crt_atexit(Setting_bDisableWarningWindows_General_AtExit);
}
