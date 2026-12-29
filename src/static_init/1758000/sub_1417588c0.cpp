// name: Setting_fCombatAdvanceOuterRadiusMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c70 is the setting "fCombatAdvanceOuterRadiusMid")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1c70[];

extern "C" void sub_1417588c0() {
    DestroySetting<GameSettings>(fCombatAdvanceOuterRadiusMid_Setting);
}
