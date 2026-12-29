// name: Setting_fCombatFleeAllyDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3500 is the setting "fCombatFleeAllyDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3500[];

extern "C" void sub_14175c470() {
    DestroySetting<GameSettings>(fCombatFleeAllyDistanceMax_Setting);
}
