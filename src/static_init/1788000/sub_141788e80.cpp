// name: Setting_sXSensitivity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae340 is the setting "sXSensitivity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae340[];

extern "C" void sub_141788e80() {
    DestroySetting<GameSettings>(sXSensitivity_Setting);
}
