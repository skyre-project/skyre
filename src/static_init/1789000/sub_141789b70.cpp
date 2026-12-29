// name: Setting_fTrackJustAcquiredDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0490 is the setting "fTrackJustAcquiredDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0490[];

extern "C" void sub_141789b70() {
    DestroySetting<GameSettings>(fTrackJustAcquiredDuration_Setting);
}
