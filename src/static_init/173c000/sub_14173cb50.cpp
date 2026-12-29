// name: Setting_fMagicBoltMaximumDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076b80 is the setting "fMagicBoltMaximumDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b80[];

extern "C" void sub_14173cb50() {
    DestroySetting<GameSettings>(fMagicBoltMaximumDistance_Setting);
}
