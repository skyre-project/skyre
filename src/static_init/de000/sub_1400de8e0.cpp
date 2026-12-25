// name: Setting_bUseVariableCache_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5d28 is the setting "bUseVariableCache:Animation")
// sub_1400de8e0: TLS-tagged registry static init (call getter, vfunc[1] register with DAT_1420c5d28), then atexit(dtor_1417b0c90).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420c5d28[];
extern "C" void dtor_1417b0c90(void);

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400de8e0(void) {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420c5d28);
    }
    return crt_atexit(dtor_1417b0c90);
}
