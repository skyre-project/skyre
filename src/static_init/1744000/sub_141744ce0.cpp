// name: Setting_sTimeHours_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a1f8 is the setting "sTimeHours")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a1f8[];

extern "C" void sub_141744ce0() {
    DestroySetting<GameSettings>(sTimeHours_Setting);
}
