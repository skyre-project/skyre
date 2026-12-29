// name: Setting_fCombatCircleDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e20 is the setting "fCombatCircleDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1e20[];

extern "C" void sub_14175a300() {
    DestroySetting<GameSettings>(fCombatCircleDistanceMax_Setting);
}
