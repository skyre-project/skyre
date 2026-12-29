// name: Setting_fShockGlowColorR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab628 is the setting "fShockGlowColorR")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab628[];

extern "C" void sub_1417799d0() {
    DestroySetting<GameSettings>(fShockGlowColorR_Setting);
}
