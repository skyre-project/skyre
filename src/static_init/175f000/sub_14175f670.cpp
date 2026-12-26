// name: Setting_fCombatRangedDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f40 is the setting "fCombatRangedDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1f40[];

extern "C" void sub_14175f670() {
    DestroySetting<GameSettings>(DAT_1420a1f40);
}
