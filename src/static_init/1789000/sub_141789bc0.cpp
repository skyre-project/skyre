// name: Setting_fTrackMaxZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b03e8 is the setting "fTrackMaxZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b03e8[];

extern "C" void sub_141789bc0() {
    DestroySetting<GameSettings>(fTrackMaxZ_Setting);
}
