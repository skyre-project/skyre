// name: Setting_sNoWaitTakingHealthDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af348 is the setting "sNoWaitTakingHealthDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af348[];

extern "C" void sub_1417832a0() {
    DestroySetting<GameSettings>(sNoWaitTakingHealthDamage_Setting);
}
