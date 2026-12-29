// name: Setting_fTrackEyeZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0418 is the setting "fTrackEyeZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0418[];

extern "C" void sub_141789a80() {
    DestroySetting<GameSettings>(fTrackEyeZ_Setting);
}
