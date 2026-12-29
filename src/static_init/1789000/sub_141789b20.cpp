// name: Setting_fTrackFudgeZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0478 is the setting "fTrackFudgeZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0478[];

extern "C" void sub_141789b20() {
    DestroySetting<GameSettings>(fTrackFudgeZ_Setting);
}
