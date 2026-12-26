// name: Setting_fCombatLowMaxAttackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5220 is the setting "fCombatLowMaxAttackDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5220[];

extern "C" void sub_1417649e0() {
    DestroySetting<GameSettings>(DAT_1420a5220);
}
