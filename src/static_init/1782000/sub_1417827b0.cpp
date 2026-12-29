// name: Setting_sNoFastTravelCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acab0 is the setting "sNoFastTravelCombat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acab0[];

extern "C" void sub_1417827b0() {
    DestroySetting<GameSettings>(sNoFastTravelCombat_Setting);
}
