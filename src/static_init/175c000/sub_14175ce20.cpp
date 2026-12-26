// name: Setting_fCombatHoverAngleMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2840 is the setting "fCombatHoverAngleMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2840[];

extern "C" void sub_14175ce20() {
    DestroySetting<GameSettings>(DAT_1420a2840);
}
