// name: Setting_sCrimeTypeMurder_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c30 is the setting "sCrimeTypeMurder")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2c30[];

extern "C" void sub_14178cce0() {
    DestroySetting<GameSettings>(sCrimeTypeMurder_Setting);
}
