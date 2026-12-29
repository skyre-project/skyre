// name: Setting_iCrimeGoldPickpocket_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d60 is the setting "iCrimeGoldPickpocket")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d60[];

extern "C" void sub_141775ba0() {
    DestroySetting<GameSettings>(iCrimeGoldPickpocket_Setting);
}
