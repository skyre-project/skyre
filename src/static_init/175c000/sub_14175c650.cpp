// name: Setting_fCombatFleeDistanceInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a35a8 is the setting "fCombatFleeDistanceInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a35a8[];

extern "C" void sub_14175c650() {
    DestroySetting<GameSettings>(fCombatFleeDistanceInterior_Setting);
}
