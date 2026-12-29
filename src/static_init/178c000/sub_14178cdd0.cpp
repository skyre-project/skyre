// name: Setting_sCrimeTypeTrespass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c00 is the setting "sCrimeTypeTrespass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2c00[];

extern "C" void sub_14178cdd0() {
    DestroySetting<GameSettings>(sCrimeTypeTrespass_Setting);
}
