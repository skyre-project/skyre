// name: Setting_bAutoViewDistance_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cfa08 is the setting "bAutoViewDistance:Display")
// TLS tag scope (set 0x66, vcall slot+8 with DAT_1420cfa08, restore) then atexit(sub_1417b2980)
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bAutoViewDistance_Display_AtExit(void);  // 1417b2980
extern "C" char DAT_1420cfa08[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned saved;
    explicit TagScope(unsigned v) : slot(&core1_tlsAllocTag), saved(core1_tlsAllocTag) { *slot = v; }
    ~TagScope() { *slot = saved; }
};
}

extern "C" int sub_1400e8ff0(void) {
    {
        TagScope g(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420cfa08);
    }
    return crt_atexit(Setting_bAutoViewDistance_Display_AtExit);
}
