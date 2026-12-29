// name: Setting_fArrowMinDistanceForTrails_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a74a0 is the setting "fArrowMinDistanceForTrails")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a74a0[];

extern "C" void sub_141762280() {
    DestroySetting<GameSettings>(fArrowMinDistanceForTrails_Setting);
}
