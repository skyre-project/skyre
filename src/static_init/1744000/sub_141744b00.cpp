// name: Setting_sSeasonSpring_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a558 is the setting "sSeasonSpring")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a558[];

extern "C" void sub_141744b00() {
    DestroySetting<GameSettings>(sSeasonSpring_Setting);
}
