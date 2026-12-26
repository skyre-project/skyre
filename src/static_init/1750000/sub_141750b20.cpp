// name: Setting_fAISpectatorRememberThreatTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa08 is the setting "fAISpectatorRememberThreatTimer")
#include "types/SettingInit.h"
extern "C" char DAT_14209fa08[];

extern "C" void sub_141750b20() {
    DestroySetting<GameSettings>(DAT_14209fa08);
}
