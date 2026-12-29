// name: Setting_sMouseSensitivity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae328 is the setting "sMouseSensitivity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae328[];

extern "C" void sub_1417821c0() {
    DestroySetting<GameSettings>(sMouseSensitivity_Setting);
}
