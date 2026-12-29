// name: Setting_sNoSleepTakingHealthDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af408 is the setting "sNoSleepTakingHealthDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af408[];

extern "C" void sub_141782f30() {
    DestroySetting<GameSettings>(sNoSleepTakingHealthDamage_Setting);
}
