// name: Setting_iPerkMarksmanParalyzeChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6858 is the setting "iPerkMarksmanParalyzeChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6858[];

extern "C" void sub_14176d5e0() {
    DestroySetting<GameSettings>(DAT_1420a6858);
}
