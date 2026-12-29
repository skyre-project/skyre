// name: Setting_fCombatPathingAccelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d40 is the setting "fCombatPathingAccelerationMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3d40[];

extern "C" void sub_14175ebd0() {
    DestroySetting<GameSettings>(fCombatPathingAccelerationMult_Setting);
}
