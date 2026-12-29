// name: Setting_fPathPointZDistanceAllowance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b8050 is the setting "fPathPointZDistanceAllowance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8050[];

extern "C" void sub_14179d9b0() {
    DestroySetting<GameSettings>(fPathPointZDistanceAllowance_Setting);
}
