// name: Setting_fMagicCloudSizeScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aafe0 is the setting "fMagicCloudSizeScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aafe0[];

extern "C" void sub_141777900() {
    DestroySetting<GameSettings>(fMagicCloudSizeScale_Setting);
}
