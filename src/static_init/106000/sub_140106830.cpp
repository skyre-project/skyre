// name: Setting_bTAAWater_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8cc8 is the setting "bTAAWater:Display")
// TLS-tagged registry static-init thunk: set tag 0x66, call getter + vslot1(&tbl), restore, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bTAAWater_Display_AtExit(void);  // 1417c53d0
extern "C" char DAT_1420d8cc8[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned old;
    TagScope() : old(g_tlsTag) { g_tlsTag = 0x66; }
    ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_140106830(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8cc8);
    }
    return crt_atexit(Setting_bTAAWater_Display_AtExit);
}
