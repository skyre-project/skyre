// name: Setting_fLevelUpCarryWeightMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d00 is the setting "fLevelUpCarryWeightMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d00[];

extern "C" void sub_141770b00() {
    DestroySetting<GameSettings>(fLevelUpCarryWeightMod_Setting);
}
