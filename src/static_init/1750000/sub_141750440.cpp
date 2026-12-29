// name: Setting_fAIMaxWanderTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb28 is the setting "fAIMaxWanderTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fb28[];

extern "C" void sub_141750440() {
    DestroySetting<GameSettings>(fAIMaxWanderTime_Setting);
}
