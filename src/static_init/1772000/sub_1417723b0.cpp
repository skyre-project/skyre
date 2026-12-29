// name: Setting_fPersBullyConf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8130 is the setting "fPersBullyConf")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8130[];

extern "C" void sub_1417723b0() {
    DestroySetting<GameSettings>(fPersBullyConf_Setting);
}
