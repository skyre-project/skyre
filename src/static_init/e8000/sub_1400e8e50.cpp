// name: Setting_fNoLODFarDistanceMax_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf978 is the setting "fNoLODFarDistanceMax:Display")
// sub_1400e8e50: registry static-init thunk; sets TLS tag 0x66, calls vtbl[1] on singleton, restores tag, atexit(sub_1417b2890).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fNoLODFarDistanceMax_Display_AtExit(void);  // 1417b2890
extern "C" char DAT_1420cf978[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1400e8e50() {
    {
        TagScope g(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420cf978);
    }
    return crt_atexit(Setting_fNoLODFarDistanceMax_Display_AtExit);
}
