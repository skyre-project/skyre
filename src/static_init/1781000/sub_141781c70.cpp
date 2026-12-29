// name: Setting_sMenuDisplayPlayTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac2b8 is the setting "sMenuDisplayPlayTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac2b8[];

extern "C" void sub_141781c70() {
    DestroySetting<GameSettings>(sMenuDisplayPlayTime_Setting);
}
