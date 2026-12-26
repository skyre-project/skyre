// name: Setting_fCombatMaximumRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a15e0 is the setting "fCombatMaximumRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a15e0[];

extern "C" void sub_14175e860() {
    DestroySetting<GameSettings>(DAT_1420a15e0);
}
