// name: Setting_fFleeDistanceInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e20 is the setting "fFleeDistanceInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5e20[];

extern "C" void sub_141766ba0() {
    DestroySetting<GameSettings>(fFleeDistanceInterior_Setting);
}
