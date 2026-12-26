// name: Setting_fAIInDialogueModewithPlayerTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0308 is the setting "fAIInDialogueModewithPlayerTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0308[];

extern "C" void sub_141750080() {
    DestroySetting<GameSettings>(DAT_1420a0308);
}
