// name: Setting_fStaggerRunningMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6180 is the setting "fStaggerRunningMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6180[];

extern "C" void sub_141769d00() {
    DestroySetting<GameSettings>(fStaggerRunningMult_Setting);
}
