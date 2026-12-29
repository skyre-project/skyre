// name: Setting_fDeathForceRangedForceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7560 is the setting "fDeathForceRangedForceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7560[];

extern "C" void sub_141766790() {
    DestroySetting<GameSettings>(fDeathForceRangedForceMin_Setting);
}
