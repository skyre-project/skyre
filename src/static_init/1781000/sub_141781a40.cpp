// name: Setting_sMasterVolume_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb58 is the setting "sMasterVolume")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acb58[];

extern "C" void sub_141781a40() {
    DestroySetting<GameSettings>(sMasterVolume_Setting);
}
