// name: Setting_fHandReachDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c10 is the setting "fHandReachDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5c10[];

extern "C" void sub_141767960() {
    DestroySetting<GameSettings>(fHandReachDefault_Setting);
}
