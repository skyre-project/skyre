// name: Setting_sNoFastTravelOverencumbered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acaf8 is the setting "sNoFastTravelOverencumbered")
#include "types/SettingInit.h"
extern "C" char DAT_1420acaf8[];

extern "C" void sub_1417828f0() {
    DestroySetting<GameSettings>(DAT_1420acaf8);
}
