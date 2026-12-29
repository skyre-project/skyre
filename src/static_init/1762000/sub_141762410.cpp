// name: Setting_fArrowSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7308 is the setting "fArrowSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7308[];

extern "C" void sub_141762410() {
    DestroySetting<GameSettings>(fArrowSpeedMult_Setting);
}
