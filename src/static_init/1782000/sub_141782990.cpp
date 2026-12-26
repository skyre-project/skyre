// name: Setting_sNoFastTravelUndiscovered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb10 is the setting "sNoFastTravelUndiscovered")
#include "types/SettingInit.h"
extern "C" char DAT_1420acb10[];

extern "C" void sub_141782990() {
    DestroySetting<GameSettings>(DAT_1420acb10);
}
