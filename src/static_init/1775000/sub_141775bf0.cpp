// name: Setting_iCrimeGoldStealHorse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8538 is the setting "iCrimeGoldStealHorse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8538[];

extern "C" void sub_141775bf0() {
    DestroySetting<GameSettings>(iCrimeGoldStealHorse_Setting);
}
