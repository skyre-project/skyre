// name: Setting_fAIGreetingTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fff0 is the setting "fAIGreetingTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fff0[];

extern "C" void sub_14174fa90() {
    DestroySetting<GameSettings>(fAIGreetingTimer_Setting);
}
