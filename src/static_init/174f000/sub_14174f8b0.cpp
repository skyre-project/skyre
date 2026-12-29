// name: Setting_fAIExclusiveGreetingTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0020 is the setting "fAIExclusiveGreetingTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0020[];

extern "C" void sub_14174f8b0() {
    DestroySetting<GameSettings>(fAIExclusiveGreetingTimer_Setting);
}
