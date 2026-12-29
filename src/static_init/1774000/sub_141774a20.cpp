// name: Setting_fTorchLightLevelNight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fa0 is the setting "fTorchLightLevelNight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8fa0[];

extern "C" void sub_141774a20() {
    DestroySetting<GameSettings>(fTorchLightLevelNight_Setting);
}
