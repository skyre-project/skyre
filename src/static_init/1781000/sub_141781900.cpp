// name: Setting_sMainMenu_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd68 is the setting "sMainMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd68[];

extern "C" void sub_141781900() {
    DestroySetting<GameSettings>(sMainMenu_Setting);
}
