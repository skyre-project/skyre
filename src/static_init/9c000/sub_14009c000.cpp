// name: Setting_bRunVTuneTest_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5b70 is the setting "bRunVTuneTest:General")
// TLS tag scope guard around a virtual registration call, then atexit(dtor) for sub_14009c000.
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141795380(void);
extern "C" char DAT_1420b5b70[];

extern "C" __declspec(thread) unsigned g_tlsTag;

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(g_tlsTag) { g_tlsTag = 0x66; }
    ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_14009c000() {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420b5b70);
    }
    return crt_atexit(dtor_141795380);
}
