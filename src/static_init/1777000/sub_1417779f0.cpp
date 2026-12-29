// name: Setting_fMagicCloudSpeedScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aafc8 is the setting "fMagicCloudSpeedScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aafc8[];

extern "C" void sub_1417779f0() {
    DestroySetting<GameSettings>(fMagicCloudSpeedScale_Setting);
}
