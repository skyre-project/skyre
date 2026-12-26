// name: Setting_fAIForceGreetingTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0008 is the setting "fAIForceGreetingTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0008[];

extern "C" void sub_14174f9f0() {
    DestroySetting<GameSettings>(DAT_1420a0008);
}
