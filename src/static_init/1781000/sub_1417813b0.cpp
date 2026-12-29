// name: Setting_sLoadVanillaSaveWithMods_Orbis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8e0 is the setting "sLoadVanillaSaveWithMods_Orbis")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae8e0[];

extern "C" void sub_1417813b0() {
    DestroySetting<GameSettings>(sLoadVanillaSaveWithMods_Orbis_Setting);
}
