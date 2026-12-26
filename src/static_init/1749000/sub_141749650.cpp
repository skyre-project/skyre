// name: Setting_iCalcLevelAdjustUp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bcd8 is the setting "iCalcLevelAdjustUp")
#include "types/SettingInit.h"
extern "C" char DAT_14207bcd8[];

extern "C" void sub_141749650() {
    DestroySetting<GameSettings>(DAT_14207bcd8);
}
