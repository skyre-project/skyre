// name: Setting_bInvertMovementThumbstick_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc710 is the setting "bInvertMovementThumbstick:Controls")
// Static-initializer thunk (tls-addr-in-reg form, /Ot): under the allocation-tag scope (module-TLS +0x768 := 0x66)
// asks the registry singleton sub_14019d780() to register the static descriptor at
// 0x1420bc710 via vfunc[1], restores the tag, then atexit()s the destructor stub 0x1417ace30.
// VA 0x1400c31e0, 106 bytes.  Template family: thunks differ only in these three addresses.
#include "static_init_register.h"
extern "C" {
void* SettingT_INISettingCollection_InitCollection();
extern char desc_1420bc710[];
void dtor_1417ace30();
}

extern "C" void sub_1400c31e0() throw(...) {
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INISettingCollection_InitCollection(), desc_1420bc710);
    }
    atexit(dtor_1417ace30);
}
