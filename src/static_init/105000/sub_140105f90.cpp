// name: Setting_bSAO_CS_Downscaled_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8ab8 is the setting "bSAO_CS_Downscaled:Display")
// sub_140105f90: TLS tag-scope (0x66) around a vcall on sub_14019d780(), then atexit(dtor_1417c4e30).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d8ab8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4e30(void);

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned old;
    __forceinline TagScope() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_140105f90(void) {
    {
        TagScope s;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d8ab8);
    }
    return crt_atexit(dtor_1417c4e30);
}
