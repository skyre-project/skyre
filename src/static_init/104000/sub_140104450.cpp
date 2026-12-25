// name: Setting_bIBLFEnable_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7e48 is the setting "bIBLFEnable:Display")
// sub_140104450: TLS-tagged (0x66) vtable registration of DAT_1420d7e48, then tail-call atexit(dtor_1417c3c60).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c3c60(void);
extern "C" char DAT_1420d7e48[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&g_tlsTag), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140104450() {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d7e48);
    }
    return crt_atexit(dtor_1417c3c60);
}
