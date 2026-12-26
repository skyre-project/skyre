// name: Setting_fShockBranchBoltsRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab700 is the setting "fShockBranchBoltsRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab700[];

extern "C" void sub_141779610() {
    DestroySetting<GameSettings>(DAT_1420ab700);
}
