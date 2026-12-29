// name: Setting_sLevelProgress_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420addd0 is the setting "sLevelProgress")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420addd0[];

extern "C" void sub_141781220() {
    DestroySetting<GameSettings>(sLevelProgress_Setting);
}
