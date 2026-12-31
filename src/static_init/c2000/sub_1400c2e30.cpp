// name: Setting_sWorldMapOverlayNormalTexture_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc588 is the setting "sWorldMapOverlayNormalTexture:MapMenu")
// Static-initializer thunk (tls-addr-in-reg form, /Ot): under the allocation-tag scope (module-TLS +0x768 := 0x66)
// asks the registry singleton sub_14019d780() to register the static descriptor at
// 0x1420bc588 via vfunc[1], restores the tag, then atexit()s the destructor stub 0x1417acb50.
// VA 0x1400c2e30, 106 bytes.  Template family: thunks differ only in these three addresses.
#include "static_init_register.h"
extern "C" {
void* SettingT_INISettingCollection_InitCollection();
extern char desc_1420bc588[];
void dtor_1417acb50();
}

extern "C" void sub_1400c2e30() throw(...) {
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INISettingCollection_InitCollection(), desc_1420bc588);
    }
    atexit(dtor_1417acb50);
}
