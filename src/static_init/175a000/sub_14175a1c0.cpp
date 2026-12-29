// name: Setting_fCombatCircleAngleMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1dd8 is the setting "fCombatCircleAngleMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1dd8[];

extern "C" void sub_14175a1c0() {
    DestroySetting<GameSettings>(fCombatCircleAngleMin_Setting);
}
