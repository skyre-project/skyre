// name: Setting_fTrackMinZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b03d0 is the setting "fTrackMinZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b03d0[];

extern "C" void sub_141789c10() {
    DestroySetting<GameSettings>(fTrackMinZ_Setting);
}
