// name: Setting_fCombatDetectionLostRemoveDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a39b0 is the setting "fCombatDetectionLostRemoveDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a39b0[];

extern "C" void sub_14175aee0() {
    DestroySetting<GameSettings>(fCombatDetectionLostRemoveDistance_Setting);
}
