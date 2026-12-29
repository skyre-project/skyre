// name: Setting_fCombatBlockStopDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ad8 is the setting "fCombatBlockStopDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1ad8[];

extern "C" void sub_141759c20() {
    DestroySetting<GameSettings>(fCombatBlockStopDistanceMin_Setting);
}
