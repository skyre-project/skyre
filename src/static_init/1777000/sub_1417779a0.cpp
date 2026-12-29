// name: Setting_fMagicCloudSpeedBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf98 is the setting "fMagicCloudSpeedBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf98[];

extern "C" void sub_1417779a0() {
    DestroySetting<GameSettings>(fMagicCloudSpeedBase_Setting);
}
