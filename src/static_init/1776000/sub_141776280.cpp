// name: Setting_iPerkHeavyArmorJumpSum_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a89d0 is the setting "iPerkHeavyArmorJumpSum")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a89d0[];

extern "C" void sub_141776280() {
    DestroySetting<GameSettings>(iPerkHeavyArmorJumpSum_Setting);
}
