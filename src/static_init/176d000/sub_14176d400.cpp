// name: Setting_iPerkAttackDisarmChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a67f8 is the setting "iPerkAttackDisarmChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a67f8[];

extern "C" void sub_14176d400() {
    DestroySetting<GameSettings>(iPerkAttackDisarmChance_Setting);
}
