// name: Setting_fTrackDeadZoneXY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0430 is the setting "fTrackDeadZoneXY")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0430[];

extern "C" void sub_141789990() {
    DestroySetting<GameSettings>(fTrackDeadZoneXY_Setting);
}
