// name: Setting_fSurvWarmHeadBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a14c0 is the setting "fSurvWarmHeadBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a14c0[];

extern "C" void sub_1417566b0() {
    DestroySetting<GameSettings>(DAT_1420a14c0);
}
