// name: Setting_fCombatSearchExteriorRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a58 is the setting "fCombatSearchExteriorRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a58[];

extern "C" void sub_14175fcb0() {
    DestroySetting<GameSettings>(fCombatSearchExteriorRadiusMin_Setting);
}
