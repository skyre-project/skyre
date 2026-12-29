// name: Setting_iCrimeGoldTrespass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d78 is the setting "iCrimeGoldTrespass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d78[];

extern "C" void sub_141775c40() {
    DestroySetting<GameSettings>(iCrimeGoldTrespass_Setting);
}
