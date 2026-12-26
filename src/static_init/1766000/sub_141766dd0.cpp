// name: Setting_fGrenadeRestitution_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6510 is the setting "fGrenadeRestitution")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6510[];

extern "C" void sub_141766dd0() {
    DestroySetting<GameSettings>(DAT_1420a6510);
}
