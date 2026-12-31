// name: Setting_bAutoSaveOnUserStale_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc9c0 is the setting "bAutoSaveOnUserStale:SaveGame")
// Static-initializer thunk (tls-addr-in-reg form, /Ot): under the allocation-tag scope (module-TLS +0x768 := 0x66)
// asks the registry singleton sub_14019d780() to register the static descriptor at
// 0x1420bc9c0 via vfunc[1], restores the tag, then atexit()s the destructor stub 0x1417ad570.
// VA 0x1400c3e10, 106 bytes.  Template family: thunks differ only in these three addresses.
#include "static_init_register.h"
extern "C" {
void* SettingT_INISettingCollection_InitCollection();
extern char desc_1420bc9c0[];
void dtor_1417ad570();
}

extern "C" void sub_1400c3e10() throw(...) {
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INISettingCollection_InitCollection(), desc_1420bc9c0);
    }
    atexit(dtor_1417ad570);
}
