// name: Setting_iHairColor11_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad110 is the setting "iHairColor11")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad110[];

extern "C" void sub_14177b8c0() {
    DestroySetting<GameSettings>(DAT_1420ad110);
}
