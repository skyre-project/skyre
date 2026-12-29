// name: Setting_fAIWalkAwayTimerForConversation_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f948 is the setting "fAIWalkAwayTimerForConversation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f948[];
extern "C" void dtor_141750f30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028ac0() throw(...) {
    AddSetting<GameSettings>(fAIWalkAwayTimerForConversation_Setting);
    crt_atexit(dtor_141750f30);
}
