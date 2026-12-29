// name: Setting_iLevCharLevelDifferenceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207acb8 is the setting "iLevCharLevelDifferenceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207acb8[];

extern "C" void sub_141746110() {
    DestroySetting<GameSettings>(iLevCharLevelDifferenceMax_Setting);
}
