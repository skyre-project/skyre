// name: Setting_fCombatPathingDecelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d58 is the setting "fCombatPathingDecelerationMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3d58[];

extern "C" void sub_14175ec70() {
    DestroySetting<GameSettings>(fCombatPathingDecelerationMult_Setting);
}
