// name: Setting_f1stPersonFarDepthRange_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0370 is the setting "f1stPersonFarDepthRange:Display")
// sub_1400e9cf0: registry static-init thunk; sets TLS tag 0x66, registers via vtbl+8, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b3070(void);
extern "C" char DAT_1420d0370[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag768;

struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned v) : p(&g_tlsTag768), old(g_tlsTag768) { g_tlsTag768 = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400e9cf0() {
    TagScope s(0x66);
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->InsertSetting(DAT_1420d0370);
    return crt_atexit(dtor_1417b3070);
}
