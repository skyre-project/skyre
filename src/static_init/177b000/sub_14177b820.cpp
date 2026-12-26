// name: Setting_iHairColor09_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0e0 is the setting "iHairColor09")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad0e0[];

extern "C" void sub_14177b820() {
    DestroySetting<GameSettings>(DAT_1420ad0e0);
}
