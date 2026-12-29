// name: Setting_fCombatDetectionLostRemoveDistanceTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3998 is the setting "fCombatDetectionLostRemoveDistanceTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3998[];

extern "C" void sub_14175af30() {
    DestroySetting<GameSettings>(fCombatDetectionLostRemoveDistanceTime_Setting);
}
