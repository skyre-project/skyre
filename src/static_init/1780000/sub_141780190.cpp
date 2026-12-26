// name: Setting_sHairColor2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aceb8 is the setting "sHairColor2")
#include "types/SettingInit.h"
extern "C" char DAT_1420aceb8[];

extern "C" void sub_141780190() {
    DestroySetting<GameSettings>(DAT_1420aceb8);
}
