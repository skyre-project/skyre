// name: Setting_fCrimeDispPickpocket_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8e38 is the setting "fCrimeDispPickpocket")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8e38[];

extern "C" void sub_14176eda0() {
    DestroySetting<GameSettings>(fCrimeDispPickpocket_Setting);
}
