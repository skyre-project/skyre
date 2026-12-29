// name: Setting_fCombatAngleTolerance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e78 is the setting "fCombatAngleTolerance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0e78[];

extern "C" void sub_1417519d0() {
    DestroySetting<GameSettings>(fCombatAngleTolerance_Setting);
}
