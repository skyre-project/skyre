// name: Setting_sNoFastTravelInAir_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb28 is the setting "sNoFastTravelInAir")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acb28[];

extern "C" void sub_1417828a0() {
    DestroySetting<GameSettings>(sNoFastTravelInAir_Setting);
}
