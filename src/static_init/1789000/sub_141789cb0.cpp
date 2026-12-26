// name: Setting_fTrackXY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b03b8 is the setting "fTrackXY")
#include "types/SettingInit.h"
extern "C" char DAT_1420b03b8[];

extern "C" void sub_141789cb0() {
    DestroySetting<GameSettings>(DAT_1420b03b8);
}
