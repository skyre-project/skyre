// name: Setting_sHairColor11_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf90 is the setting "sHairColor11")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf90[];

extern "C" void sub_14177ffb0() {
    DestroySetting<GameSettings>(sHairColor11_Setting);
}
