// name: Setting_fMountedMaxLookingDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0458 is the setting "fMountedMaxLookingDown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0458[];

extern "C" void sub_141753f50() {
    DestroySetting<GameSettings>(fMountedMaxLookingDown_Setting);
}
