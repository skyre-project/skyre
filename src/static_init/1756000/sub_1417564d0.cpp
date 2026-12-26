// name: Setting_fSurvNormalHandsBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1478 is the setting "fSurvNormalHandsBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1478[];

extern "C" void sub_1417564d0() {
    DestroySetting<GameSettings>(DAT_1420a1478);
}
