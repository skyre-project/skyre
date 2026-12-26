// name: Setting_sNoFastTravelDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca98 is the setting "sNoFastTravelDefault")
#include "types/SettingInit.h"
extern "C" char DAT_1420aca98[];

extern "C" void sub_141782800() {
    DestroySetting<GameSettings>(DAT_1420aca98);
}
