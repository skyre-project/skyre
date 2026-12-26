// name: Setting_fCombatSearchInteriorRadiusMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3aa0 is the setting "fCombatSearchInteriorRadiusMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3aa0[];

extern "C" void sub_14175fd50() {
    DestroySetting<GameSettings>(DAT_1420a3aa0);
}
