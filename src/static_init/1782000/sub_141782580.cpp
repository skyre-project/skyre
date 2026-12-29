// name: Setting_sNoBolts_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea78 is the setting "sNoBolts")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea78[];

extern "C" void sub_141782580() {
    DestroySetting<GameSettings>(sNoBolts_Setting);
}
