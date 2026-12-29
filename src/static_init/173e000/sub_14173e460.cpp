// name: Setting_sHealthDataPrefixArmo6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420775a8 is the setting "sHealthDataPrefixArmo6")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420775a8[];

extern "C" void sub_14173e460() {
    DestroySetting<GameSettings>(sHealthDataPrefixArmo6_Setting);
}
