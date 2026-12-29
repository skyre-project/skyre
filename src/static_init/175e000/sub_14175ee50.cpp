// name: Setting_fCombatPathingRefLocationUpdateTimeDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3de8 is the setting "fCombatPathingRefLocationUpdateTimeDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3de8[];

extern "C" void sub_14175ee50() {
    DestroySetting<GameSettings>(fCombatPathingRefLocationUpdateTimeDistanceMax_Setting);
}
