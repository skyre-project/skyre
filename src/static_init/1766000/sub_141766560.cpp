// name: Setting_fDeathForceForceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7518 is the setting "fDeathForceForceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7518[];

extern "C" void sub_141766560() {
    DestroySetting<GameSettings>(fDeathForceForceMax_Setting);
}
