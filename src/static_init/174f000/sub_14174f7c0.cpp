// name: Setting_fAIEscortStartStopDelayTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209feb8 is the setting "fAIEscortStartStopDelayTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209feb8[];

extern "C" void sub_14174f7c0() {
    DestroySetting<GameSettings>(fAIEscortStartStopDelayTime_Setting);
}
