// name: Setting_sLostController_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac6a8 is the setting "sLostController")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac6a8[];

extern "C" void sub_141781680() {
    DestroySetting<GameSettings>(DAT_1420ac6a8);
}
