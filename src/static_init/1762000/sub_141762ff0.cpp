// name: Setting_fCheckPositionFallDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a98 is the setting "fCheckPositionFallDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6a98[];

extern "C" void sub_141762ff0() {
    DestroySetting<GameSettings>(fCheckPositionFallDistance_Setting);
}
