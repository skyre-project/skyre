// name: Setting_sNoWaitWhileAlarm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af360 is the setting "sNoWaitWhileAlarm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af360[];

extern "C" void sub_141783390() {
    DestroySetting<GameSettings>(sNoWaitWhileAlarm_Setting);
}
