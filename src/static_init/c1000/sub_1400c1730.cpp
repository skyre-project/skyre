// name: Setting_bShowHUDMessages_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc2c0 is the setting "bShowHUDMessages:Interface")
// Static-initializer thunk (tls-addr-in-reg form, /Ot): under the allocation-tag scope (module-TLS +0x768 := 0x66)
// asks the registry singleton sub_14019d780() to register the static descriptor at
// 0x1420bc2c0 via vfunc[1], restores the tag, then atexit()s the destructor stub 0x1417abca0.
// VA 0x1400c1730, 106 bytes.  Template family: thunks differ only in these three addresses.
#include "static_init_register.h"
extern "C" {
void* SettingT_INISettingCollection_InitCollection();
extern char desc_1420bc2c0[];
void dtor_1417abca0();
}

extern "C" void sub_1400c1730() throw(...) {
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INISettingCollection_InitCollection(), desc_1420bc2c0);
    }
    atexit(dtor_1417abca0);
}
