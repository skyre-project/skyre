// name: Setting_fAIHeadTrackPickNewOffsetTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0050 is the setting "fAIHeadTrackPickNewOffsetTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0050[];

extern "C" void sub_14174fd10() {
    DestroySetting<GameSettings>(DAT_1420a0050);
}
