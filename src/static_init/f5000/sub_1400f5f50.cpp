// name: Setting_sEnvironment_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4dd0 is the setting "sEnvironment:Bethesda.net")
// sub_1400f5f50: registry static-init thunk; sets TLS tag 0x66, registers table via vfunc+8, restores tag, atexit(dtor_1417b7d40).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b7d40(void);
extern "C" char DAT_1420d4dd0[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f5f50(void) {
    TagScope t(0x66);
    INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    r->InsertSetting(DAT_1420d4dd0);
    return crt_atexit(dtor_1417b7d40);
}
