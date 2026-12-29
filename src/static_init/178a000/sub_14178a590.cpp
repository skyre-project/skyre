// name: Setting_fActionPointsAttackMagic_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ae8 is the setting "fActionPointsAttackMagic")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0ae8[];

extern "C" void sub_14178a590() {
    DestroySetting<GameSettings>(fActionPointsAttackMagic_Setting);
}
