// name: Setting_fStatsStarCameraOffsetX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adae8 is the setting "fStatsStarCameraOffsetX")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adae8[];

extern "C" void sub_14177af10() {
    DestroySetting<GameSettings>(fStatsStarCameraOffsetX_Setting);
}
