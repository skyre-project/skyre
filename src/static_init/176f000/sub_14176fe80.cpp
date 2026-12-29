// name: Setting_fFastTravelSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2c0 is the setting "fFastTravelSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa2c0[];

extern "C" void sub_14176fe80() {
    DestroySetting<GameSettings>(fFastTravelSpeedMult_Setting);
}
