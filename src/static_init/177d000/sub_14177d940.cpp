// name: Setting_sConfirmWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae448 is the setting "sConfirmWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae448[];

extern "C" void sub_14177d940() {
    DestroySetting<GameSettings>(sConfirmWarning_Setting);
}
