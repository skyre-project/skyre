// name: Setting_iCrimeGoldMinValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d90 is the setting "iCrimeGoldMinValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d90[];

extern "C" void sub_141775b00() {
    DestroySetting<GameSettings>(iCrimeGoldMinValue_Setting);
}
