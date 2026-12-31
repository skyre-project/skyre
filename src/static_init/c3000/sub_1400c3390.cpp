// name: Setting_bSaveOnRest_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc788 is the setting "bSaveOnRest")
// sub_1400c3390 (SkyrimSE.exe 1.7.104.0, 145 bytes): compiler-generated static-initializer thunk.  Initialises the
// bool global 0x1420bc790 := (float const @0x1418a6e38 == float @0x141b5be28), then under the allocation-tag
// scope (module-TLS +0x768 := 0x66) asks the registry singleton sub_1401b5310() to register the static
// descriptor at 0x1420bc788 via vfunc[1], restores the tag, and atexit()s the destructor stub 0x1417acf30.
// Compiled -fp:fast (the compare has no parity branch).
#include "static_init_register.h"
#include "global_names.h"  // global names
extern "C" {
void* SettingT_INIPrefSettingCollection_InitCollection();
void dtor_1417acf30();
extern const float DAT_1418a6e38;
extern const float DAT_141b5be28;
extern bool DAT_1420bc790;
extern char desc_1420bc788[];
}

extern "C" void sub_1400c3390() {
    bool r = (kFloat_1_copy3 == kFloat_1_copy10);
    bSaveOnRest = r;
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INIPrefSettingCollection_InitCollection(), desc_1420bc788);
    }
    atexit(dtor_1417acf30);
}
