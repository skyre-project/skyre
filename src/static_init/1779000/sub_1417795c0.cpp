// name: Setting_fShockBoltsRadiusStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab568 is the setting "fShockBoltsRadiusStrength")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab568[];

extern "C" void sub_1417795c0() {
    DestroySetting<GameSettings>(DAT_1420ab568);
}
