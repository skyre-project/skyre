// name: Setting_bDOFApplyCenterWeight_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8a10 is the setting "bDOFApplyCenterWeight:Display")
// sub_1401051c0: TLS-tag-scoped virtual init of a singleton, then atexit(dtor_1417c4520).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4520(void);
extern "C" char DAT_1420d8a10[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401051c0() {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8a10);
    }
    return crt_atexit(dtor_1417c4520);
}
