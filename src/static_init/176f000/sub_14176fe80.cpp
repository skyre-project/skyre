// name: Setting_fFastTravelSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2c0 is the setting "fFastTravelSpeedMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa2c0[];

extern "C" void sub_14176fe80() {
    DestroySetting<GameSettings>(DAT_1420aa2c0);
}
