// name: Setting_fStatsStarCameraOffsetY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb00 is the setting "fStatsStarCameraOffsetY")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adb00[];

extern "C" void sub_14177af60() {
    DestroySetting<GameSettings>(fStatsStarCameraOffsetY_Setting);
}
