// name: Setting_sNoFastTravelUndiscovered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb10 is the setting "sNoFastTravelUndiscovered")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acb10[];

extern "C" void sub_141782990() {
    DestroySetting<GameSettings>(sNoFastTravelUndiscovered_Setting);
}
