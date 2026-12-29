// name: Setting_sLoadWhilePlaying_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac450 is the setting "sLoadWhilePlaying")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac450[];

extern "C" void sub_141781400() {
    DestroySetting<GameSettings>(sLoadWhilePlaying_Setting);
}
