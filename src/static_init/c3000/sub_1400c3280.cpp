// name: Setting_bCrosshairEnabled_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc8c0 is the setting "bCrosshairEnabled")
// Static-initializer thunk (tls-addr-in-reg form, /Ot): under the allocation-tag scope (module-TLS +0x768 := 0x66)
// asks the registry singleton sub_1401b5310() to register the static descriptor at
// 0x1420bc8c0 via vfunc[1], restores the tag, then atexit()s the destructor stub 0x1417ace90.
// VA 0x1400c3280, 106 bytes.  Template family: thunks differ only in these three addresses.
#include "static_init_register.h"
extern "C" {
void* SettingT_INIPrefSettingCollection_InitCollection();
extern char desc_1420bc8c0[];
void dtor_1417ace90();
}

extern "C" void sub_1400c3280() throw(...) {
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INIPrefSettingCollection_InitCollection(), desc_1420bc8c0);
    }
    atexit(dtor_1417ace90);
}
