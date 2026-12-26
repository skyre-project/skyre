// name: Setting_fCombatSearchDoorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c50 is the setting "fCombatSearchDoorDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3c50[];

extern "C" void sub_14175fb70() {
    DestroySetting<GameSettings>(DAT_1420a3c50);
}
