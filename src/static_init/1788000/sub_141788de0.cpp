// name: Setting_sWitnessKilled_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af9d8 is the setting "sWitnessKilled")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af9d8[];

extern "C" void sub_141788de0() {
    DestroySetting<GameSettings>(sWitnessKilled_Setting);
}
