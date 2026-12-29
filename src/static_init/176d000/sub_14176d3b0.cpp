// name: Setting_iMineDisarmExperience_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a64c8 is the setting "iMineDisarmExperience")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a64c8[];

extern "C" void sub_14176d3b0() {
    DestroySetting<GameSettings>(iMineDisarmExperience_Setting);
}
