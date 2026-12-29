// name: Setting_fCombatAdvanceInnerRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c10 is the setting "fCombatAdvanceInnerRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1c10[];

extern "C" void sub_1417587d0() {
    DestroySetting<GameSettings>(fCombatAdvanceInnerRadiusMin_Setting);
}
