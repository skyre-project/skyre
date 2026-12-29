// name: Setting_fCombatPathingRefLocationUpdateTimeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3dd0 is the setting "fCombatPathingRefLocationUpdateTimeDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3dd0[];

extern "C" void sub_14175eea0() {
    DestroySetting<GameSettings>(fCombatPathingRefLocationUpdateTimeDistanceMin_Setting);
}
