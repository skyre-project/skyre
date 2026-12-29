// name: Setting_sSoulGems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe88 is the setting "sSoulGems")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afe88[];

extern "C" void sub_141787ad0() {
    DestroySetting<GameSettings>(sSoulGems_Setting);
}
