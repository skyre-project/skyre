// name: Setting_iLevItemLevelDifferenceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207ace0 is the setting "iLevItemLevelDifferenceMax")
#include "types/SettingInit.h"
extern "C" char DAT_14207ace0[];

extern "C" void sub_1417461a0() {
    DestroySetting<GameSettings>(DAT_14207ace0);
}
