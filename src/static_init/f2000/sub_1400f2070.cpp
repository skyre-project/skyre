// name: Setting_fMaxEdgeLength_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4130 is the setting "fMaxEdgeLength:Pathfinding")
// sub_1400f2070: TLS-tagged static init; calls getter, vfunc+8 on DAT_1420d4130, then atexit(dtor_1417b64c0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b64c0(void);
extern "C" char DAT_1420d4130[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag) { old = *slot; *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f2070() {
    {
        TagScope t;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d4130);
    }
    return crt_atexit(dtor_1417b64c0);
}
