// name: Setting_iCrimeGoldEscape_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8da8 is the setting "iCrimeGoldEscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8da8[];

extern "C" void sub_141775ab0() {
    DestroySetting<GameSettings>(iCrimeGoldEscape_Setting);
}
