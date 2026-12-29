// name: Setting_fStatsCameraNearDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb68 is the setting "fStatsCameraNearDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeb68[];

extern "C" void sub_14177ace0() {
    DestroySetting<GameSettings>(fStatsCameraNearDistance_Setting);
}
