// name: Setting_fActionPointsHeal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b90 is the setting "fActionPointsHeal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b90[];

extern "C" void sub_14178a810() {
    DestroySetting<GameSettings>(fActionPointsHeal_Setting);
}
