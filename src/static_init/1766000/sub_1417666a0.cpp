// name: Setting_fDeathForceRangedDamageMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a75a8 is the setting "fDeathForceRangedDamageMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a75a8[];

extern "C" void sub_1417666a0() {
    DestroySetting<GameSettings>(fDeathForceRangedDamageMax_Setting);
}
