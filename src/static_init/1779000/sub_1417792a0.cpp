// name: Setting_fMagicWardPowerMaxMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb50 is the setting "fMagicWardPowerMaxMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420abb50[];

extern "C" void sub_1417792a0() {
    DestroySetting<GameSettings>(DAT_1420abb50);
}
