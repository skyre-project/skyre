// name: Setting_sRemoveCrimeGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af9f0 is the setting "sRemoveCrimeGold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af9f0[];

extern "C" void sub_141785e60() {
    DestroySetting<GameSettings>(sRemoveCrimeGold_Setting);
}
