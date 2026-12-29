// name: Setting_fDeathForceRangedForceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7578 is the setting "fDeathForceRangedForceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7578[];

extern "C" void sub_141766740() {
    DestroySetting<GameSettings>(fDeathForceRangedForceMax_Setting);
}
