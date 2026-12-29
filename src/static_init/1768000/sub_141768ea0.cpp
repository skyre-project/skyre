// name: Setting_fPowerAttackCoolDownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5298 is the setting "fPowerAttackCoolDownTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5298[];

extern "C" void sub_141768ea0() {
    DestroySetting<GameSettings>(fPowerAttackCoolDownTime_Setting);
}
