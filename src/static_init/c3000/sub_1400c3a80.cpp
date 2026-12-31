// name: Setting_fHUDOpacity_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc818 is the setting "fHUDOpacity")
#include "static_init_register.h"
#include "global_names.h"  // global names
extern "C" {
void* SettingT_INIPrefSettingCollection_InitCollection();
void dtor_1417ad340();
extern const float DAT_1418a6e54;
extern float DAT_1420bc820;
extern char desc_1420bc818[];
}

extern "C" void sub_1400c3a80() {
    fHUDOpacity = kFloat_1_copy6;
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INIPrefSettingCollection_InitCollection(), desc_1420bc818);
    }
    atexit(dtor_1417ad340);
}
