// name: Setting_fGrenadeRestitution_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6510 is the setting "fGrenadeRestitution")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6510[];

extern "C" void sub_141766dd0() {
    DestroySetting<GameSettings>(fGrenadeRestitution_Setting);
}
