// name: Setting_iHairColor13_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad140 is the setting "iHairColor13")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad140[];

extern "C" void sub_14177b960() {
    DestroySetting<GameSettings>(DAT_1420ad140);
}
