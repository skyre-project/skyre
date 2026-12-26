// name: Setting_sHairColor8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf48 is the setting "sHairColor8")
#include "types/SettingInit.h"
extern "C" char DAT_1420acf48[];

extern "C" void sub_141780370() {
    DestroySetting<GameSettings>(DAT_1420acf48);
}
