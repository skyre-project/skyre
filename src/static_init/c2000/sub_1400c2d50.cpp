// name: Setting_sMapWorldDefaultWorldSpace_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc558 is the setting "sMapWorldDefaultWorldSpace:MapMenu")
// Static-initializer thunk (tls-addr-in-reg form, /Ot): under the allocation-tag scope (module-TLS +0x768 := 0x66)
// asks the registry singleton sub_14019d780() to register the static descriptor at
// 0x1420bc558 via vfunc[1], restores the tag, then atexit()s the destructor stub 0x1417acab0.
// VA 0x1400c2d50, 106 bytes.  Template family: thunks differ only in these three addresses.
#include "static_init_register.h"
extern "C" {
void* SettingT_INISettingCollection_InitCollection();
extern char desc_1420bc558[];
void dtor_1417acab0();
}

extern "C" void sub_1400c2d50() throw(...) {
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INISettingCollection_InitCollection(), desc_1420bc558);
    }
    atexit(dtor_1417acab0);
}
