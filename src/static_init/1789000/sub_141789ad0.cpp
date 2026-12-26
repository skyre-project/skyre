// name: Setting_fTrackFudgeXY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0460 is the setting "fTrackFudgeXY")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0460[];

extern "C" void sub_141789ad0() {
    DestroySetting<GameSettings>(DAT_1420b0460);
}
