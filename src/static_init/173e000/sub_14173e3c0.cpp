// name: Setting_sHealthDataPrefixArmo4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077518 is the setting "sHealthDataPrefixArmo4")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077518[];

extern "C" void sub_14173e3c0() {
    DestroySetting<GameSettings>(sHealthDataPrefixArmo4_Setting);
}
