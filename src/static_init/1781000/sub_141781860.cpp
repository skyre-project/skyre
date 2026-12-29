// name: Setting_sMagnitudeIsLevelText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af6f0 is the setting "sMagnitudeIsLevelText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af6f0[];

extern "C" void sub_141781860() {
    DestroySetting<GameSettings>(sMagnitudeIsLevelText_Setting);
}
