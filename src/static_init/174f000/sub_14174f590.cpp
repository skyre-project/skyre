// name: Setting_fAIDialogueDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0350 is the setting "fAIDialogueDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0350[];

extern "C" void sub_14174f590() {
    DestroySetting<GameSettings>(DAT_1420a0350);
}
