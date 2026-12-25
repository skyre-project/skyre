// name: Setting_fTriggerDeadzone_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccdb0 is the setting "fTriggerDeadzone:Controls")
// sub_1400e4550: TLS-tag-scoped vtable call on sub_14019d780() result, then atexit(dtor_1417b1490).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420ccdb0[];
extern "C" void dtor_1417b1490(void);

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned old;
    TagScope() { old = g_tlsTag; g_tlsTag = 0x66; }
    ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_1400e4550() {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420ccdb0);
    }
    return crt_atexit(dtor_1417b1490);
}
