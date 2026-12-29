// name: Setting_sMenuDisplayDayString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac360 is the setting "sMenuDisplayDayString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac360[];

extern "C" void sub_141781b30() {
    DestroySetting<GameSettings>(sMenuDisplayDayString_Setting);
}
