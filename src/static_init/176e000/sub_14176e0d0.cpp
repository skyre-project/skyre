// name: Setting_fArmorWeightLightMaxMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8790 is the setting "fArmorWeightLightMaxMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8790[];

extern "C" void sub_14176e0d0() {
    DestroySetting<GameSettings>(fArmorWeightLightMaxMod_Setting);
}
