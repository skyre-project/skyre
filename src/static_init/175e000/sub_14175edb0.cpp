// name: Setting_fCombatPathingNormalizedRotationSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d28 is the setting "fCombatPathingNormalizedRotationSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3d28[];

extern "C" void sub_14175edb0() {
    DestroySetting<GameSettings>(fCombatPathingNormalizedRotationSpeed_Setting);
}
