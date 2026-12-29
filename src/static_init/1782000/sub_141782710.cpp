// name: Setting_sNoFastTravelAlarm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af828 is the setting "sNoFastTravelAlarm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af828[];

extern "C" void sub_141782710() {
    DestroySetting<GameSettings>(sNoFastTravelAlarm_Setting);
}
