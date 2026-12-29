// name: Setting_sLoadVanillaSaveWithMods_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8c8 is the setting "sLoadVanillaSaveWithMods")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae8c8[];

extern "C" void sub_141781360() {
    DestroySetting<GameSettings>(sLoadVanillaSaveWithMods_Setting);
}
