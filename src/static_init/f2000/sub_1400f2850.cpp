// name: Setting_iMaxAvoidBoxCheckPerFrame_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d42f8 is the setting "iMaxAvoidBoxCheckPerFrame:Pathfinding")
// sub_1400f2850: registry static-init thunk; sets TLS tag 0x66, registers via vtable+8, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b6980(void);
extern "C" char DAT_1420d42f8[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f2850() {
    {
        TagScope s;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420d42f8);
    }
    return crt_atexit(dtor_1417b6980);
}
