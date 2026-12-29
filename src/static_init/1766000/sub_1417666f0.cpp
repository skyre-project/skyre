// name: Setting_fDeathForceRangedDamageMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7590 is the setting "fDeathForceRangedDamageMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7590[];

extern "C" void sub_1417666f0() {
    DestroySetting<GameSettings>(fDeathForceRangedDamageMin_Setting);
}
