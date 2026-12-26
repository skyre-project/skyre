// name: Setting_fSpeechDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0328 is the setting "fSpeechDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0328[];

extern "C" void sub_141789940() {
    DestroySetting<GameSettings>(DAT_1420b0328);
}
