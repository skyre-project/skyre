// name: Setting_fCombatAreaHoldPositionMinimumRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4160 is the setting "fCombatAreaHoldPositionMinimumRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4160[];

extern "C" void sub_141758fa0() {
    DestroySetting<GameSettings>(fCombatAreaHoldPositionMinimumRadius_Setting);
}
