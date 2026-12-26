// name: Setting_sMenuDisplayUnknownLocationString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac348 is the setting "sMenuDisplayUnknownLocationString")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac348[];

extern "C" void sub_141781db0() {
    DestroySetting<GameSettings>(DAT_1420ac348);
}
