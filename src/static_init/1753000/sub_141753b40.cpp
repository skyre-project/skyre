// name: Setting_fLightRecalcTimerPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed18 is the setting "fLightRecalcTimerPlayer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ed18[];

extern "C" void sub_141753b40() {
    DestroySetting<GameSettings>(fLightRecalcTimerPlayer_Setting);
}
