// name: Setting_fAIGreetingTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fff0 is the setting "fAIGreetingTimer")
#include "types/SettingInit.h"
extern "C" char DAT_14209fff0[];

extern "C" void sub_14174fa90() {
    DestroySetting<GameSettings>(DAT_14209fff0);
}
