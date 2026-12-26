// name: Setting_fSurvNormalHeadBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1460 is the setting "fSurvNormalHeadBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1460[];

extern "C" void sub_141756520() {
    DestroySetting<GameSettings>(DAT_1420a1460);
}
