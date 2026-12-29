// name: Setting_fStatsRotationSpeedMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada70 is the setting "fStatsRotationSpeedMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ada70[];

extern "C" void sub_14177add0() {
    DestroySetting<GameSettings>(fStatsRotationSpeedMax_Setting);
}
