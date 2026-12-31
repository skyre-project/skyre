// name: Setting_bShowQuestMarkers_GamePlay_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc758 is the setting "bShowQuestMarkers:GamePlay")
// Static-initializer thunk (tls-addr-in-reg form, /Ot): under the allocation-tag scope (module-TLS +0x768 := 0x66)
// asks the registry singleton sub_1401b5310() to register the static descriptor at
// 0x1420bc758 via vfunc[1], restores the tag, then atexit()s the destructor stub 0x1417ad070.
// VA 0x1400c3610, 106 bytes.  Template family: thunks differ only in these three addresses.
#include "static_init_register.h"
extern "C" {
void* SettingT_INIPrefSettingCollection_InitCollection();
extern char desc_1420bc758[];
void dtor_1417ad070();
}

extern "C" void sub_1400c3610() throw(...) {
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INIPrefSettingCollection_InitCollection(), desc_1420bc758);
    }
    atexit(dtor_1417ad070);
}
