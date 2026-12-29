// name: Setting_fTorchLightLevelMorning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f88 is the setting "fTorchLightLevelMorning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8f88[];

extern "C" void sub_1417749d0() {
    DestroySetting<GameSettings>(fTorchLightLevelMorning_Setting);
}
