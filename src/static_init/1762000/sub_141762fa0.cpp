// name: Setting_fBowNPCSpreadAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a74e8 is the setting "fBowNPCSpreadAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a74e8[];

extern "C" void sub_141762fa0() {
    DestroySetting<GameSettings>(fBowNPCSpreadAngle_Setting);
}
