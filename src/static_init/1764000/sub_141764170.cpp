// name: Setting_fCombatDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7638 is the setting "fCombatDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7638[];

extern "C" void sub_141764170() {
    DestroySetting<GameSettings>(fCombatDistanceMin_Setting);
}
