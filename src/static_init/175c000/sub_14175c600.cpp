// name: Setting_fCombatFleeDistanceExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a35c0 is the setting "fCombatFleeDistanceExterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a35c0[];

extern "C" void sub_14175c600() {
    DestroySetting<GameSettings>(fCombatFleeDistanceExterior_Setting);
}
