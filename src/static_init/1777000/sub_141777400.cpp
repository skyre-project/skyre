// name: Setting_fMagicAreaScaleMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf80 is the setting "fMagicAreaScaleMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf80[];

extern "C" void sub_141777400() {
    DestroySetting<GameSettings>(fMagicAreaScaleMin_Setting);
}
