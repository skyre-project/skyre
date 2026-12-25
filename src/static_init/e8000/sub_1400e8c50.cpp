// name: Setting_fDefault1stPersonFOV_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf9f0 is the setting "fDefault1stPersonFOV:Display")
// sub_1400e8c50: TLS-tag scope around vcall on sub_14019d780(), then atexit(dtor_1417b2750)
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b2750(void);
extern "C" char DAT_1420cf9f0[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e8c50(void) {
    {
        TagScope g(&core1_tlsAllocTag, 0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420cf9f0);
    }
    return crt_atexit(dtor_1417b2750);
}
