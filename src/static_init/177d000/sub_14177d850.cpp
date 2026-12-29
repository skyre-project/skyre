// name: Setting_sConfirmNewMods_Orbis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8b0 is the setting "sConfirmNewMods_Orbis")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae8b0[];

extern "C" void sub_14177d850() {
    DestroySetting<GameSettings>(sConfirmNewMods_Orbis_Setting);
}
