// name: Setting_fScrollCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab820 is the setting "fScrollCostMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab820[];

extern "C" void sub_141779430() {
    DestroySetting<GameSettings>(DAT_1420ab820);
}
