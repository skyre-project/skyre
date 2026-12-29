// name: Setting_fCombatDetectionLostTimeLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3938 is the setting "fCombatDetectionLostTimeLimit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3938[];

extern "C" void sub_14175afd0() {
    DestroySetting<GameSettings>(fCombatDetectionLostTimeLimit_Setting);
}
