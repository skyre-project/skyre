// name: Setting_fStatsCameraFOV_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adba8 is the setting "fStatsCameraFOV")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adba8[];

extern "C" void sub_14177ac90() {
    DestroySetting<GameSettings>(fStatsCameraFOV_Setting);
}
