// name: Setting_fArrowWobbleAmplitude_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a900 is the setting "fArrowWobbleAmplitude")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a900[];

extern "C" void sub_141745ac0() {
    DestroySetting<GameSettings>(fArrowWobbleAmplitude_Setting);
}
