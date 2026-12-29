// name: Setting_fMagicAreaScaleMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf68 is the setting "fMagicAreaScaleMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf68[];

extern "C" void sub_1417773b0() {
    DestroySetting<GameSettings>(fMagicAreaScaleMax_Setting);
}
