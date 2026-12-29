// name: Setting_sNoFastTravelCell_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acac8 is the setting "sNoFastTravelCell")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acac8[];

extern "C" void sub_141782760() {
    DestroySetting<GameSettings>(sNoFastTravelCell_Setting);
}
