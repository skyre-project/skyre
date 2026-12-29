// name: Setting_fMagicBoltOptimalDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b68 is the setting "fMagicBoltOptimalDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b68[];

extern "C" void sub_14173cba0() {
    DestroySetting<GameSettings>(fMagicBoltOptimalDistance_Setting);
}
