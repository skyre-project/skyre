// name: Setting_fShockBoltGrowWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab598 is the setting "fShockBoltGrowWidth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab598[];

extern "C" void sub_141779480() {
    DestroySetting<GameSettings>(fShockBoltGrowWidth_Setting);
}
