// name: Setting_fTrackSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b03a0 is the setting "fTrackSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b03a0[];

extern "C" void sub_141789c60() {
    DestroySetting<GameSettings>(fTrackSpeed_Setting);
}
