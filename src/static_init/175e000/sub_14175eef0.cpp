// name: Setting_fCombatPathingRefLocationUpdateTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3db8 is the setting "fCombatPathingRefLocationUpdateTimeMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3db8[];

extern "C" void sub_14175eef0() {
    DestroySetting<GameSettings>(DAT_1420a3db8);
}
