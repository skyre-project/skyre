// name: Setting_fTrackMinZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b03d0 is the setting "fTrackMinZ")
#include "types/SettingInit.h"
extern "C" char DAT_1420b03d0[];

extern "C" void sub_141789c10() {
    DestroySetting<GameSettings>(DAT_1420b03d0);
}
