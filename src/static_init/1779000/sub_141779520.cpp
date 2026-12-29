// name: Setting_fShockBoltsLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab538 is the setting "fShockBoltsLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab538[];

extern "C" void sub_141779520() {
    DestroySetting<GameSettings>(fShockBoltsLength_Setting);
}
