// name: Setting_fHealthDataValue5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077530 is the setting "fHealthDataValue5")
#include "types/SettingInit.h"
extern "C" char DAT_142077530[];

extern "C" void sub_14173de70() {
    DestroySetting<GameSettings>(DAT_142077530);
}
