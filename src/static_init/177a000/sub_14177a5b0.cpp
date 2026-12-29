// name: Setting_fDialogSpeechDelaySeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9b0 is the setting "fDialogSpeechDelaySeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad9b0[];

extern "C" void sub_14177a5b0() {
    DestroySetting<GameSettings>(fDialogSpeechDelaySeconds_Setting);
}
