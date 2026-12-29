// name: Setting_fMagicCloudLifeScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aafb0 is the setting "fMagicCloudLifeScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aafb0[];

extern "C" void sub_1417778b0() {
    DestroySetting<GameSettings>(fMagicCloudLifeScale_Setting);
}
