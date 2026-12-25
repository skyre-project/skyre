// name: Setting_iReflectionResolutionDivider_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7390 is the setting "iReflectionResolutionDivider:Display")
// sub_1401039e0: TLS-tag-scoped virtual call on sub_1401b5310() result, then atexit(dtor_1417c3570).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" __declspec(thread) unsigned g_tlsTag768;

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(g_tlsTag768) { g_tlsTag768 = 0x66; }
    ~TagScope() { g_tlsTag768 = old; }
};
}

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d7390[];
extern "C" void dtor_1417c3570(void);

extern "C" int sub_1401039e0() {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d7390);
    }
    return crt_atexit(dtor_1417c3570);
}
