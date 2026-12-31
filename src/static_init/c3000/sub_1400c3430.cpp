// name: Setting_bSaveOnTravel_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc7b8 is the setting "bSaveOnTravel")
// sub_1400c3430 (SkyrimSE.exe 1.7.104.0, 145 bytes): compiler-generated static-initializer thunk.  Initialises the
// bool global 0x1420bc7c0 := (float const @0x1418a6e40 == float @0x141b5be28), then under the allocation-tag
// scope (module-TLS +0x768 := 0x66) asks the registry singleton sub_1401b5310() to register the static
// descriptor at 0x1420bc7b8 via vfunc[1], restores the tag, and atexit()s the destructor stub 0x1417acf80.
// Compiled -fp:fast (the compare has no parity branch).
#include "static_init_register.h"
#include "global_names.h"  // global names
extern "C" {
void* SettingT_INIPrefSettingCollection_InitCollection();
void dtor_1417acf80();
extern const float DAT_1418a6e40;
extern const float DAT_141b5be28;
extern bool DAT_1420bc7c0;
extern char desc_1420bc7b8[];
}

extern "C" void sub_1400c3430() {
    bool r = (kFloat_1_copy5 == kFloat_1_copy10);
    bSaveOnTravel = r;
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INIPrefSettingCollection_InitCollection(), desc_1420bc7b8);
    }
    atexit(dtor_1417acf80);
}
