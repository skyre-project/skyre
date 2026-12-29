// name: Setting_sRSMRace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1f0 is the setting "sRSMRace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae1f0[];

extern "C" void sub_141785a00() {
    DestroySetting<GameSettings>(sRSMRace_Setting);
}
