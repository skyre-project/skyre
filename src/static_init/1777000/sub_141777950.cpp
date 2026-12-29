// name: Setting_fMagicCloudSlowdownRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaff8 is the setting "fMagicCloudSlowdownRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaff8[];

extern "C" void sub_141777950() {
    DestroySetting<GameSettings>(fMagicCloudSlowdownRate_Setting);
}
