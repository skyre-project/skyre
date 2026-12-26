// name: Setting_sLoadWhilePlaying_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac450 is the setting "sLoadWhilePlaying")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac450[];

extern "C" void sub_141781400() {
    DestroySetting<GameSettings>(DAT_1420ac450);
}
