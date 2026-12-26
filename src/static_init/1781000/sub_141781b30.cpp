// name: Setting_sMenuDisplayDayString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac360 is the setting "sMenuDisplayDayString")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac360[];

extern "C" void sub_141781b30() {
    DestroySetting<GameSettings>(DAT_1420ac360);
}
