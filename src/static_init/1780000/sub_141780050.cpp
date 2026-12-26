// name: Setting_sHairColor13_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acfc0 is the setting "sHairColor13")
#include "types/SettingInit.h"
extern "C" char DAT_1420acfc0[];

extern "C" void sub_141780050() {
    DestroySetting<GameSettings>(DAT_1420acfc0);
}
