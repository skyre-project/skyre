// name: Setting_fShockBoltsRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab550 is the setting "fShockBoltsRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab550[];

extern "C" void sub_141779570() {
    DestroySetting<GameSettings>(fShockBoltsRadius_Setting);
}
