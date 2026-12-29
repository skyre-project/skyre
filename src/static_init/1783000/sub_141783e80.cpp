// name: Setting_sPlayTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae550 is the setting "sPlayTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae550[];

extern "C" void sub_141783e80() {
    DestroySetting<GameSettings>(sPlayTime_Setting);
}
