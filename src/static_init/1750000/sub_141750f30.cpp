// name: Setting_fAIWalkAwayTimerForConversation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f948 is the setting "fAIWalkAwayTimerForConversation")
#include "types/SettingInit.h"
extern "C" char DAT_14209f948[];

extern "C" void sub_141750f30() {
    DestroySetting<GameSettings>(DAT_14209f948);
}
