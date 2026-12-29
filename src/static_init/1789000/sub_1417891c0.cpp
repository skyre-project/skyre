// name: Setting_fBlinkUpTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0358 is the setting "fBlinkUpTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0358[];

extern "C" void sub_1417891c0() {
    DestroySetting<GameSettings>(fBlinkUpTime_Setting);
}
