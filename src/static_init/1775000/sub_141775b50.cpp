// name: Setting_iCrimeGoldMurder_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d30 is the setting "iCrimeGoldMurder")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d30[];

extern "C" void sub_141775b50() {
    DestroySetting<GameSettings>(iCrimeGoldMurder_Setting);
}
