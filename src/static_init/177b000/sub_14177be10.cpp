// name: Setting_sAddCrimeGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af9c0 is the setting "sAddCrimeGold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af9c0[];

extern "C" void sub_14177be10() {
    DestroySetting<GameSettings>(sAddCrimeGold_Setting);
}
