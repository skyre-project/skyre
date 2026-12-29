// name: Setting_sHealthDataPrefixArmo3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420774d0 is the setting "sHealthDataPrefixArmo3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420774d0[];

extern "C" void sub_14173e370() {
    DestroySetting<GameSettings>(sHealthDataPrefixArmo3_Setting);
}
