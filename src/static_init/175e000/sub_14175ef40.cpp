// name: Setting_fCombatPathingRefLocationUpdateTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3da0 is the setting "fCombatPathingRefLocationUpdateTimeMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3da0[];

extern "C" void sub_14175ef40() {
    DestroySetting<GameSettings>(DAT_1420a3da0);
}
