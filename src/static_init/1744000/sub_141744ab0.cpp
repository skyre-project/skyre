// name: Setting_sSeasonFall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a588 is the setting "sSeasonFall")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a588[];

extern "C" void sub_141744ab0() {
    DestroySetting<GameSettings>(sSeasonFall_Setting);
}
