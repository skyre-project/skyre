// name: Setting_fAIDistanceRadiusMinLocation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0278 is the setting "fAIDistanceRadiusMinLocation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0278[];

extern "C" void sub_14174f5e0() {
    DestroySetting<GameSettings>(fAIDistanceRadiusMinLocation_Setting);
}
