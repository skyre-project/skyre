// name: Setting_bShowFloatingQuestMarkers_GamePlay_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc770 is the setting "bShowFloatingQuestMarkers:GamePlay")
// sub_1400c3570 (SkyrimSE.exe 1.7.104.0, 145 bytes): compiler-generated static-initializer thunk.  Initialises the
// bool global 0x1420bc778 := (float const @0x1418a6e34 == float @0x141b5be28), then under the allocation-tag
// scope (module-TLS +0x768 := 0x66) asks the registry singleton sub_1401b5310() to register the static
// descriptor at 0x1420bc770 via vfunc[1], restores the tag, and atexit()s the destructor stub 0x1417ad020.
// Compiled -fp:fast (the compare has no parity branch).
#include "static_init_register.h"
#include "global_names.h"  // global names
extern "C" {
void* SettingT_INIPrefSettingCollection_InitCollection();
void dtor_1417ad020();
extern const float DAT_1418a6e34;
extern const float DAT_141b5be28;
extern bool DAT_1420bc778;
extern char desc_1420bc770[];
}

extern "C" void sub_1400c3570() {
    bool r = (kFloat_1_copy2 == kFloat_1_copy10);
    bShowFloatingQuestMarkers_GamePlay = r;
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INIPrefSettingCollection_InitCollection(), desc_1420bc770);
    }
    atexit(dtor_1417ad020);
}
