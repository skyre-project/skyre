// name: Setting_sHairColor10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf78 is the setting "sHairColor10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf78[];

extern "C" void sub_14177ff60() {
    DestroySetting<GameSettings>(sHairColor10_Setting);
}
