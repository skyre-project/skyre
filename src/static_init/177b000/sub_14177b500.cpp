// name: Setting_iAttractModeIdleTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae598 is the setting "iAttractModeIdleTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae598[];

extern "C" void sub_14177b500() {
    DestroySetting<GameSettings>(iAttractModeIdleTime_Setting);
}
