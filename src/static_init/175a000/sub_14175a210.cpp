// name: Setting_fCombatCircleAnglePlayerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e08 is the setting "fCombatCircleAnglePlayerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1e08[];

extern "C" void sub_14175a210() {
    DestroySetting<GameSettings>(fCombatCircleAnglePlayerMult_Setting);
}
