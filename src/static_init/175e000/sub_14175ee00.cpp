// name: Setting_fCombatPathingRefLocationUpdateDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e00 is the setting "fCombatPathingRefLocationUpdateDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3e00[];

extern "C" void sub_14175ee00() {
    DestroySetting<GameSettings>(DAT_1420a3e00);
}
