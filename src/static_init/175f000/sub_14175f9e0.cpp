// name: Setting_fCombatSearchCenterRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c08 is the setting "fCombatSearchCenterRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3c08[];

extern "C" void sub_14175f9e0() {
    DestroySetting<GameSettings>(DAT_1420a3c08);
}
