// name: Setting_sNoSleepWarnToLeave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af3a8 is the setting "sNoSleepWarnToLeave")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af3a8[];

extern "C" void sub_141782fd0() {
    DestroySetting<GameSettings>(sNoSleepWarnToLeave_Setting);
}
