// name: Setting_fDeathForceForceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7500 is the setting "fDeathForceForceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7500[];

extern "C" void sub_1417665b0() {
    DestroySetting<GameSettings>(fDeathForceForceMin_Setting);
}
