// name: Setting_iLevCharLevelDifferenceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207acb8 is the setting "iLevCharLevelDifferenceMax")
#include "types/SettingInit.h"
extern "C" char DAT_14207acb8[];

extern "C" void sub_141746110() {
    DestroySetting<GameSettings>(DAT_14207acb8);
}
