// name: Setting_iCrimeMaxNumberofDaysinJail_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e98 is the setting "iCrimeMaxNumberofDaysinJail")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8e98[];

extern "C" void sub_141775ce0() {
    DestroySetting<GameSettings>(DAT_1420a8e98);
}
