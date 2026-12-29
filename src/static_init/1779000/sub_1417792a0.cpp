// name: Setting_fMagicWardPowerMaxMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb50 is the setting "fMagicWardPowerMaxMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abb50[];

extern "C" void sub_1417792a0() {
    DestroySetting<GameSettings>(fMagicWardPowerMaxMult_Setting);
}
