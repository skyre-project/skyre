// name: Setting_sCrimeTypeSteal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2bd0 is the setting "sCrimeTypeSteal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2bd0[];

extern "C" void sub_14178cd80() {
    DestroySetting<GameSettings>(sCrimeTypeSteal_Setting);
}
