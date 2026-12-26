// name: Setting_iHairColor12_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad128 is the setting "iHairColor12")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad128[];

extern "C" void sub_14177b910() {
    DestroySetting<GameSettings>(DAT_1420ad128);
}
