// name: Setting_sIngredient_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0128 is the setting "sIngredient")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0128[];

extern "C" void sub_141780820() {
    DestroySetting<GameSettings>(DAT_1420b0128);
}
