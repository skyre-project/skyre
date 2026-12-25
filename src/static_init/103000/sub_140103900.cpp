// name: Setting_bUse16BitsDepthTarget_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d73c0 is the setting "bUse16BitsDepthTarget:Display")
// sub_140103900: TLS tag-scoped virtual init call, then atexit(dtor_1417c34d0) tail call.
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c34d0(void);
extern "C" char DAT_1420d73c0[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&core1_tlsAllocTag), old(*slot) { *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140103900(void) {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d73c0);
    }
    return crt_atexit(dtor_1417c34d0);
}
