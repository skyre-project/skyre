// name: Setting_iHairColor03_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad050 is the setting "iHairColor03")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad050[];

extern "C" void sub_14177b640() {
    DestroySetting<GameSettings>(DAT_1420ad050);
}
