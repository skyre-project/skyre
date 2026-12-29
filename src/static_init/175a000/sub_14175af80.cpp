// name: Setting_fCombatDetectionLostRemoveTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3980 is the setting "fCombatDetectionLostRemoveTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3980[];

extern "C" void sub_14175af80() {
    DestroySetting<GameSettings>(fCombatDetectionLostRemoveTime_Setting);
}
