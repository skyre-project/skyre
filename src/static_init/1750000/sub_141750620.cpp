// name: Setting_fAIPatrolHysteresisWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f68 is the setting "fAIPatrolHysteresisWidth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f68[];

extern "C" void sub_141750620() {
    DestroySetting<GameSettings>(fAIPatrolHysteresisWidth_Setting);
}
