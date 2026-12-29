// name: Setting_fTorchLightLevelInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fb8 is the setting "fTorchLightLevelInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8fb8[];

extern "C" void sub_141774980() {
    DestroySetting<GameSettings>(fTorchLightLevelInterior_Setting);
}
