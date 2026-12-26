// name: Setting_fSurvColdHandsBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1538 is the setting "fSurvColdHandsBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1538[];

extern "C" void sub_141756390() {
    DestroySetting<GameSettings>(DAT_1420a1538);
}
