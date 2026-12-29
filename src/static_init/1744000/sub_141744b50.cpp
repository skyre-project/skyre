// name: Setting_sSeasonSummer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a570 is the setting "sSeasonSummer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a570[];

extern "C" void sub_141744b50() {
    DestroySetting<GameSettings>(sSeasonSummer_Setting);
}
