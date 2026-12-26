// name: Setting_fCombatBuffStandoffTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6960 is the setting "fCombatBuffStandoffTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6960[];

extern "C" void sub_141763360() {
    DestroySetting<GameSettings>(DAT_1420a6960);
}
