// name: Setting_sRadioVolume_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3a0 is the setting "sRadioVolume")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae3a0[];

extern "C" void sub_141785c80() {
    DestroySetting<GameSettings>(sRadioVolume_Setting);
}
