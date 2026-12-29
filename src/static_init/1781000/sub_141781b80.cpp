// name: Setting_sMenuDisplayLevelString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac330 is the setting "sMenuDisplayLevelString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac330[];

extern "C" void sub_141781b80() {
    DestroySetting<GameSettings>(sMenuDisplayLevelString_Setting);
}
