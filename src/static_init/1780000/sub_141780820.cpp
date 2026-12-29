// name: Setting_sIngredient_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0128 is the setting "sIngredient")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0128[];

extern "C" void sub_141780820() {
    DestroySetting<GameSettings>(sIngredient_Setting);
}
