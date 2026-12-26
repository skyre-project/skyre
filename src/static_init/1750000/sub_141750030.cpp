// name: Setting_fAIInDialogueModeWithPlayerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0320 is the setting "fAIInDialogueModeWithPlayerDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0320[];

extern "C" void sub_141750030() {
    DestroySetting<GameSettings>(DAT_1420a0320);
}
