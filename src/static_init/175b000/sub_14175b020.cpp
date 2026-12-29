// name: Setting_fCombatDetectionLowDetectionDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a39c8 is the setting "fCombatDetectionLowDetectionDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a39c8[];

extern "C" void sub_14175b020() {
    DestroySetting<GameSettings>(fCombatDetectionLowDetectionDistance_Setting);
}
