// name: Setting_fAIHoldDefaultHeadTrackTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb38 is the setting "fAIHoldDefaultHeadTrackTimer")
#include "types/SettingInit.h"
extern "C" char DAT_14209eb38[];

extern "C" void sub_14174fe50() {
    DestroySetting<GameSettings>(DAT_14209eb38);
}
