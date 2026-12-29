// name: Setting_iCrimeRegardBaseValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f438 is the setting "iCrimeRegardBaseValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f438[];

extern "C" void sub_141757100() {
    DestroySetting<GameSettings>(iCrimeRegardBaseValue_Setting);
}
