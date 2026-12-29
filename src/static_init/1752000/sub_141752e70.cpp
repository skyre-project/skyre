// name: Setting_fFlyingMountedMaxLookingDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0470 is the setting "fFlyingMountedMaxLookingDown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0470[];

extern "C" void sub_141752e70() {
    DestroySetting<GameSettings>(fFlyingMountedMaxLookingDown_Setting);
}
