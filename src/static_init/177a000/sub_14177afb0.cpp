// name: Setting_fStatsStarCameraOffsetZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb18 is the setting "fStatsStarCameraOffsetZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adb18[];

extern "C" void sub_14177afb0() {
    DestroySetting<GameSettings>(fStatsStarCameraOffsetZ_Setting);
}
