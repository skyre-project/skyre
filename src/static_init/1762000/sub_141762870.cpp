// name: Setting_fBlockPowerAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e78 is the setting "fBlockPowerAttackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7e78[];

extern "C" void sub_141762870() {
    DestroySetting<GameSettings>(fBlockPowerAttackMult_Setting);
}
