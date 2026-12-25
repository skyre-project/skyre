// name: Setting_uiDefaultNumSearchResults_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4fd8 is the setting "uiDefaultNumSearchResults:Bethesda.net")
// sub_1400f61c0: registry static-init thunk; TLS tag scope around vcall, then atexit(dtor_1417b7e50)
#include "types/INISettingCollection.h"
#include <stdint.h>
#include <stddef.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b7e50(void);
extern "C" char DAT_1420d4fd8[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope() : slot(&core1_tlsAllocTag) { old = *slot; *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f61c0(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d4fd8);
    }
    return crt_atexit(dtor_1417b7e50);
}
