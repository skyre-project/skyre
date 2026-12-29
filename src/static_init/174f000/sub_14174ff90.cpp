// name: Setting_fAIIdleWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fb58 is the setting "fAIIdleWaitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fb58[];

extern "C" void sub_14174ff90() {
    DestroySetting<GameSettings>(fAIIdleWaitTime_Setting);
}
