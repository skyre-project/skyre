// name: Setting_fCombatFleeDoorTargetCheckDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3560 is the setting "fCombatFleeDoorTargetCheckDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3560[];

extern "C" void sub_14175c6f0() {
    DestroySetting<GameSettings>(fCombatFleeDoorTargetCheckDistance_Setting);
}
