// name: Setting_fHealthDataValue1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077410 is the setting "fHealthDataValue1")
#include "types/SettingInit.h"
extern "C" char DAT_142077410[];

extern "C" void sub_14173dd30() {
    DestroySetting<GameSettings>(DAT_142077410);
}
