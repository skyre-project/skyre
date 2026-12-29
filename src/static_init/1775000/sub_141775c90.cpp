// name: Setting_iCrimeGoldWerewolf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8dc0 is the setting "iCrimeGoldWerewolf")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8dc0[];

extern "C" void sub_141775c90() {
    DestroySetting<GameSettings>(iCrimeGoldWerewolf_Setting);
}
