// name: Setting_sNoSleepWhileAlarm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af420 is the setting "sNoSleepWhileAlarm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af420[];

extern "C" void sub_141783020() {
    DestroySetting<GameSettings>(sNoSleepWhileAlarm_Setting);
}
