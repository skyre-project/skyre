// name: Setting_sYSensitivity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae358 is the setting "sYSensitivity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae358[];

extern "C" void sub_141788ed0() {
    DestroySetting<GameSettings>(sYSensitivity_Setting);
}
