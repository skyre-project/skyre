// name: Setting_fArrowMinBowVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7458 is the setting "fArrowMinBowVelocity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7458[];

extern "C" void sub_141762230() {
    DestroySetting<GameSettings>(fArrowMinBowVelocity_Setting);
}
